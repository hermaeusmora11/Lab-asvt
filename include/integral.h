#ifndef INTEGRAL_H
#define INTEGRAL_H

int integrate_trapezoid(double (*f)(double), double a, double b, int n,
                        double *result);

#endif
