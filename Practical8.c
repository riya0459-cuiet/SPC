#include <stdio.h>
int main(void)
{
int a, b, c;
printf("Enter three integers: ");
scanf("%d %d %d", &a, &b, &c);
int maximum = (a > b) ? ((a > c) ? a : c)
: ((b > c) ? b : c);
printf("Maximum = %d\n", maximum);
int number = 7;
float converted = (float)number;
float value = 65.9f;
int whole = (int)value;
char letter = (char)65;
printf("int to float: %.1f\n", converted);
printf("float to int: %d\n", whole);
printf("int to char: %c\n", letter);
return 0;
}
