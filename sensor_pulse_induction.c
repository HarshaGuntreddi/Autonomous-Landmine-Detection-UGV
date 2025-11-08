#include "sensor_pulse_induction.h"
#include <stdlib.h>

/* this is a stub.
   real hardware would drive tx coil, sample rx waveform, fit decay etc. */

void pi_sensor_init(void) {}

void pi_sensor_sample(pi_features_t *out)
{
    if (!out) return;

    /* fake distribution:
       mostly noise, occasionally "mine-like" spikes */

    float r = (float)rand() / (float)RAND_MAX;

    if (r > 0.97f) {
        out->peak = 0.9f + 0.1f * r;
        out->decay = 0.8f + 0.1f * r;
        out->energy = 0.85f + 0.15f * r;
    } else {
        out->peak = 0.1f * r;
        out->decay = 0.1f * r;
        out->energy = 0.1f * r;
    }
}
