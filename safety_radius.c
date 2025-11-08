#include "safety_radius.h"
#include <math.h>

float safety_get_radius(void)
{
    /* tweak as needed; big on purpose */
    return 1.5f;
}

int safety_is_point_safe(point2d_t p, point2d_t suspect, float radius)
{
    float dx = p.x - suspect.x;
    float dy = p.y - suspect.y;
    float d2 = dx*dx + dy*dy;
    return d2 >= radius*radius;
}
