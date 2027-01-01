// Uses pi and the radius to calculate the area of a circle.
#include <stdio.h>

int main(void)
{
    float radius, area;
    float pi = 3.14f;

    printf("Enter radius: ");
    scanf("%f", &radius);

    area = pi * radius * radius;
    printf("Area = %.2f\n", area);
    return 0;
}
