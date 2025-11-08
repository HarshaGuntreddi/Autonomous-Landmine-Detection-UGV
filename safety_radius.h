#pragma once
#include "ugv_types.h"

/* safety radius in meters around suspected mine */
float safety_get_radius(void);

/* check if point is safe given suspect cell center and radius */
int safety_is_point_safe(point2d_t p, point2d_t suspect, float radius);
