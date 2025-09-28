//Task 03
#include <stdio.h>
#include <math.h>

int main() {
    
    float a, b, c, discriminant, r1, r2;

    printf("Enter (a, b, c):\n");
    scanf("%f %f %f", &a, &b, &c);

    discriminant = b*b - 4*a*c;

    if (discriminant > 0) {
        r1 = (-b + sqrt(discriminant)) / (2*a);
        r2 = (-b - sqrt(discriminant)) / (2*a);
        printf("Two real roots: %.2f and %.2f\n", r1, r2);
    } 
    else if (discriminant == 0) {
        r1 = -b / (2*a);
        printf("One real root: %.2f\n", r1);
    } 
    else {
        printf("Imaginary roots\n");
    }
    return 0;
}
