#include <math.h>
#include "physics.h"
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

double factorial(int k)
{
    double f = 1.0;
    for (int i = 2; i <= k; i++)
        f *= i;
    return f;
}

// Laguerre polynomial
double laguerre(int k, double alpha, double x)
{
    if (k == 0) return 1.0;

    double prev = 1.0;              /* L_0 */
    double curr = 1.0 + alpha - x;  /* L_1 */

    for (int i = 1; i < k; i++) {   /* L_2 ... L_k */
        double next = ((2 * i + 1 + alpha - x) * curr - (i + alpha) * prev) / (i + 1);
        prev = curr;
        curr = next;
    }
    return curr;
}

/*
 Formulas
 r     = sqrt(x^2 + y^2 + z^2)
 theta = arccos(z / r)
 phi   = atan2(y, x)
 */
Spherical to_spherical(Vec3 p)
{
    Spherical s;

    s.r = sqrt(p.x * p.x + p.y * p.y + p.z * p.z);

    /* Orijinde açılar tanımsız: z/r sıfıra bölme olur. Açıları 0 kabul et. */
    if (s.r < 1e-12) {
        s.theta = 0.0;
        s.phi = 0.0;
        return s;
    }

    /* Yuvarlama hatası z/r'yi 1.0000000001 yapabilir; acos o zaman nan döner. */
    double c = p.z / s.r;
    if (c > 1.0)  c = 1.0;
    if (c < -1.0) c = -1.0;
    s.theta = acos(c);

    /* atan2 sonucu -pi ... pi aralığında; 0 ... 2*pi aralığına taşı. */
    s.phi = atan2(p.y, p.x);
    if (s.phi < 0.0)
        s.phi += 2.0 * M_PI;

    return s;
}