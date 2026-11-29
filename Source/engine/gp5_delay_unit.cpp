/* The GP5 delay collection (engine/gp5_delays/, ten modes, kept verbatim from FM1-GP5-All-Delays-Source.zip) is C99.
 * This app compiles its DSP units as C++, so the C file is built through this wrapper. */
#define GP5_FLUSH_DENORMALS 1   /* see gp5_delay.c: tails below 1e-30 become 0; the reference recordings differ only at that level */
#include "gp5_delays/gp5_delay.c"
