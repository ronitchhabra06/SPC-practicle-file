#include <stdio.h>
#define PI 3.14159
#define SQUARE(x) ((x) * (x))
int main(void) {
    float radius, area, circumference;
    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);
    area = PI * SQUARE(radius);
    circumference = 2 * PI * radius;
    printf("Area of circle          = %.2f\n", area);
    printf("Circumference of circle = %.2f\n", circumference);
    return 0;
}
