#include <stdio.h>
#include "raylib.h"
#include "raymath.h"
#include "math.h"
#include "physics.h"

static void show(Vec3 p)
{
    Spherical s = to_spherical(p);
    printf("(%5.2f, %5.2f, %5.2f)  ->  r = %.4f  theta = %.4f  phi = %.4f\n",
           p.x, p.y, p.z, s.r, s.theta, s.phi);
}

int main(void)
{
    /*  (pi = 3.1416):
z      -> theta = 0,      phi = 0
x      -> theta = pi/2,   phi = 0
y      -> theta = pi/2,   phi = pi/2
-y     -> theta = pi/2,   phi = 3pi/2
(1,1,1)      -> r = sqrt(3),    theta = 0.9553, phi = pi/4
orijin       -> hepsi 0
*/
    show((Vec3){0, 0, 1});
    show((Vec3){1, 0, 0});
    show((Vec3){0, 1, 0});
    show((Vec3){0, -1, 0});
    show((Vec3){1, 1, 1});
    show((Vec3){0, 0, 0});

    return 0;
}