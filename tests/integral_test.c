#include "integral.h"
#include <assert.h>
#include <math.h>
#include <stddef.h>
#include <stdio.h>

double f_linear(double x) { return x; }

double f_square(double x) { return x * x; }

int main() {
  double result;
  int status;
  const double PI = 3.141592653589793;

  status = integrate_trapezoid(NULL, 0.0, 1.0, 100, &result);
  assert(status == -1);

  status = integrate_trapezoid(f_linear, 0.0, 1.0, 0, &result);
  assert(status == -1);

  status = integrate_trapezoid(f_linear, 0.0, 1.0, 10, &result);
  assert(status == 0);
  assert(fabs(result - 0.5) < 1e-7);

  status = integrate_trapezoid(f_linear, 1.0, 0.0, 10, &result);
  assert(status == 0);
  assert(fabs(result + 0.5) < 1e-7);

  status = integrate_trapezoid(f_linear, 1.0, 1.0, 10, &result);
  assert(status == 0);
  assert(fabs(result) < 1e-7);

  status = integrate_trapezoid(f_square, 0.0, 1.0, 1000, &result);
  assert(status == 0);
  assert(fabs(result - 1.0 / 3.0) < 1e-5);

  status = integrate_trapezoid(sin, 0.0, PI, 1000, &result);
  assert(status == 0);
  assert(fabs(result - 2.0) < 1e-5);

  printf("Task 5 OK\n");
  return 0;
}
