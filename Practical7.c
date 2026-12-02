#include <stdio.h>
int main(void)
{
int a, b;
printf("Enter two integers: ");
scanf("%d %d", &a, &b);
printf("Addition: %d\n", a + b);
printf("Subtraction: %d\n", a - b);
printf("Multiplication: %d\n", a * b);
if (b != 0) printf("Division: %d\n", a / b);
printf("a > b: %d\n", a > b);
printf("a == b: %d\n", a == b);
printf("Logical AND: %d\n", (a > 0) && (b > 0));
a += 1;
printf("After a += 1: %d\n", a);
printf("Bitwise AND: %d\n", a & b);
printf("Bitwise OR: %d\n", a | b);
printf("Bitwise XOR: %d\n", a ^ b);
printf("Left shift a by 1: %d\n", a << 1);
printf("Right shift a by 1: %d\n", a >> 1);
return 0;
}
