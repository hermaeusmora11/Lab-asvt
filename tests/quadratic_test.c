#include "quadratic.h"
#include <assert.h>
#include <math.h>
#include <stdio.h>

int is_close(double actual, double expected, double delta) {
    return fabs(actual - expected) < delta;
}

int main() {
    printf("Running tests...\n");

    double roots[2];

    assert(solve_quadratic(0, 2, 3, roots) == -1);

    assert(solve_quadratic(1, 0, -1, roots) == 2);
    assert(is_close(roots[0], -1.0, 1e-9));
    assert(is_close(roots[1], 1.0, 1e-9));

    assert(solve_quadratic(1, 0, 0, roots) == 1);
    assert(is_close(roots[0], 0.0, 1e-9));

    assert(solve_quadratic(1, 0, 1, roots) == 0);

    assert(solve_quadratic(1, 0, -1e-7, roots) == 2);
    assert(is_close(roots[0], -3e-4, 1e-4));
    assert(is_close(roots[1], 3e-4, 1e-4));

    assert(solve_quadratic(1, -1e10, -1, roots) == 2);
    assert(is_close(roots[0], -1e-10, 1e-11));
    assert(is_close(roots[1], 1e10, 1.0));

    assert(solve_quadratic(1, 0, -1e-8, roots) == 1);
    assert(is_close(roots[0], 0.0, 1e-7));

    printf("All tests passed!\n");
    return 0;
}
