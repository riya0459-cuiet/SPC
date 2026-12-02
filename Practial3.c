#include <stdio.h>
#define PI 3.14159
int main(void)
{
// Calculate the circumference of a circle
float radius = 5.0f;
float circumference = 2 * PI * radius;
printf("Radius = %.2f\n", radius);
printf("Circumference = %.2f\n", circumference);
return 0;
}
