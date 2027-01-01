// The radius is multiplied by itself and pi to find the area.
#include <stdio.h>
int main(void) {
    double radius;
    const double pi = 3.141592653589793;
    printf("Enter radius: ");
    if (scanf("%lf", &radius) != 1 || radius < 0) return 1;
    printf("Area = %.2f\n", pi * radius * radius);
    return 0;
}
