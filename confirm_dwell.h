#pragma once

#include "sensor_pulse_induction.h"

/* simple confirm-dwell logic:
   call with consecutive scores; returns 1 when confirmed mine */
int confirm_dwell_update(float mine_score);
void confirm_dwell_reset(void);
