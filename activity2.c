#include <stdio.h>

void calculate_circle(float radius, float *circumference, float *area);

int main() {
    float radius;
    float circumference, area;

    printf("Enter the radius: ");
    scanf("%f", &radius);

    calculate_circle(radius, &circumference, &area);

    printf("\nCircumference: %.2f\n", circumference);
    printf("Area: %.2f\n", area);

    return 0;
}

void calculate_circle(float radius, float *circumference, float *area) {
    const float PI = 3.1416;

    *circumference = 2 * PI * radius;
    *area = PI * radius * radius;
}
