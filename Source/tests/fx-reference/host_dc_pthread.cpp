// Test-only: CPU1 as a real thread for the host simulator (DC_PTHREAD builds).
#include <pthread.h>
#include <stdint.h>
#include <stdlib.h>
#include <time.h>
#include <stdio.h>
#include <dlfcn.h>
extern "C" {
static pthread_t worker; static void (*job)(void*); static void* job_arg; static int running;
static void* run(void*) {
    // Optional start jitter: CPU1 sometimes begins late, which stresses the pipelines.
    if (getenv("DC_JITTER") && (rand() & 3) == 0) { struct timespec t = {0, (long)(rand() % 200000)}; nanosleep(&t, 0); }
    job(job_arg); return nullptr;
}
static void* fns[8]; static unsigned long counts[8];
static void report() { for (int i = 0; i < 8 && fns[i]; ++i) { Dl_info d; const char* n = dladdr(fns[i], &d) && d.dli_sname ? d.dli_sname : "?"; fprintf(stderr, "CPU1JOB %s %lu\n", n, counts[i]); } }
int dc_submit(void (*fn)(void*), void* arg) {
    static int once = atexit(report); (void)once;
    for (int i = 0; i < 8; ++i) { if (!fns[i]) fns[i] = (void*)fn; if (fns[i] == (void*)fn) { ++counts[i]; break; } } job = fn; job_arg = arg; running = pthread_create(&worker, nullptr, run, nullptr) == 0; return running; }
int dc_wait(void) { if (!running) return 1; pthread_join(worker, nullptr); running = 0; return 1; }
unsigned dc_status(void) { return 2; }
unsigned dc_stage(void) { return 3; }
unsigned dc_fault(void) { return 0; }
uint32_t dc_job_ticks(void) { return 0; }
uint32_t dc_clock(void) { return 0; }
}
