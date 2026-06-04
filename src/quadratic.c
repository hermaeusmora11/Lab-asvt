#include "quadratic.h"
#include <math.h>

int solve_quadratic(double a, double b, double c, double *roots) {
    if (fabs(a) < 1e-15) {
        return -1;
    }

    const double EPS = 1e-7;
    double D = b * b - 4.0 * a * c;

    if (D < -EPS) {
        return 0;
    } else if (D < EPS) {
        double root = -b / (2.0 * a);
        if (fabs(root) < EPS)
            root = 0.0;
        roots[0] = root;
        return 1;
    } else {
        double sign_b = (b >= 0) ? 1.0 : -1.0;
        double q = -0.5 * (b + sign_b * sqrt(D));

        double x1 = q / a;
        double x2 = c / q;

        if (x1 > x2) {
            double temp = x1;
            x1 = x2;
            x2 = temp;
        }

        roots[0] = x1;
        roots[1] = x2;
        return 2;
    }
}
