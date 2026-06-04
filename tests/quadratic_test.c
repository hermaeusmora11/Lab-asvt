#include "quadratic.h"
#include <assert.h>
#include <math.h>
#include <stdio.h>

static int double_equal(double a, double b, double eps) { return fabs(a - b) < eps; }

void test_quadratic() {
    double roots[2];
    int cnt;

    cnt = solve_quadratic(0, 2, -4, roots);
    assert(cnt == 1 && double_equal(roots[0], 2.0, 1e-9));

    cnt = solve_quadratic(1, 0, -1, roots);
    assert(cnt == 2 && double_equal(roots[0], -1.0, 1e-9) && double_equal(roots[1], 1.0, 1e-9));

    cnt = solve_quadratic(1, 0, 0, roots);
    assert(cnt == 1 && double_equal(roots[0], 0.0, 1e-9));

    cnt = solve_quadratic(1, 0, 1, roots);
    assert(cnt == 0);

    cnt = solve_quadratic(1, 0, -1e-7, roots);
    assert(cnt == 2);
    assert(double_equal(roots[0], -0.000316227766, 1e-8));
    assert(double_equal(roots[1], 0.000316227766, 1e-8));

    cnt = solve_quadratic(1, -1e10, -1, roots);
    assert(cnt == 2);
    double rel_err = fabs(roots[1] - 1e10) / 1e10;
    assert(double_equal(roots[0], -1e-10, 1e-9));
    assert(rel_err < 1e-10);

    cnt = solve_quadratic(1, 0, -1e-8, roots);
    assert(cnt == 2);
    assert(double_equal(roots[0], -0.0001, 1e-8));
    assert(double_equal(roots[1], 0.0001, 1e-8));

    printf("All quadratic tests passed.\n");
}

int main() {
    test_quadratic();
    return 0;
}
