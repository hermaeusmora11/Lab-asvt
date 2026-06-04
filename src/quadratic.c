#include "quadratic.h"
#include <math.h>

static const double EPS = 1e-12;

int solve_quadratic(double a, double b, double c, double roots[2]) {
    if (fabs(a) < EPS) {
        if (fabs(b) < EPS)
            return 0;
        roots[0] = -c / b;
        return 1;
    }

    double disc = b * b - 4.0 * a * c;

    if (fabs(disc) < EPS) {
        roots[0] = -b / (2.0 * a);
        return 1;
    }

    if (disc < -EPS)
        return 0;

    double sqrt_disc = sqrt(disc);
    double x1, x2;

    if (b >= 0) {
        x1 = (-b - sqrt_disc) / (2.0 * a);
        x2 = (2.0 * c) / (-b - sqrt_disc);
    } else {
        x1 = (2.0 * c) / (-b + sqrt_disc);
        x2 = (-b + sqrt_disc) / (2.0 * a);
    }

    if (x1 > x2) {
        double tmp = x1;
        x1 = x2;
        x2 = tmp;
    }

    roots[0] = x1;
    roots[1] = x2;
    return 2;
}
