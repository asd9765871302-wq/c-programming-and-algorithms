#include <stdio.h>
#include <math.h>

double f(double x) {
    return pow(x, 5) - 15 * pow(x, 4) + 85 * pow(x, 3) - 225 * pow(x, 2) + 274 * x - 121;
}

double find_root(double a, double b) {
    double c;
    while (b - a > 1e-6) {  
        c = (a + b) / 2;
        if (f(c) == 0) {
            return c;
        } else if (f(c) * f(a) > 0) {
            a = c;
        } else {
            b = c;
        }
    }
    return (a + b) / 2;
}

int main() {
    double root = find_root(1.5, 2.4);
    printf("%.6f\n", root);
    return 0;
}
