#pragma once

#include <stdint.h>

typedef struct {
    float peak;
    float decay;
    float energy;
} pi_features_t;

/* init pulse-induction sense front-end (mock) */
void pi_sensor_init(void);

/* fire coil, measure response, extract simple features */
void pi_sensor_sample(pi_features_t *out);
