#include "integral.h"
#include <stddef.h>

int integrate_trapezoid(double (*f)(double), double a, double b, int n,
                        double *result) {
  if (f == NULL || n <= 0) {
    return -1;
  }

  double h = (b - a) / n;
  double sum = 0.5 * (f(a) + f(b));

  for (int i = 1; i < n; i++) {
    sum += f(a + i * h);
  }

  *result = sum * h;
  return 0;
}
