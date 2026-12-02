#include <stdio.h>
int main(void)
{
int a = 10, b = 3;
float x = 5.5f;
char ch = 'C';
double d = 12.345;
unsigned int count = 20U;
printf("Size of char: %zu byte(s)\n", sizeof(ch));
printf("Size of int: %zu byte(s)\n", sizeof(a));
printf("Size of float: %zu byte(s)\n", sizeof(x));
printf("Size of double: %zu byte(s)\n", sizeof(d));
printf("Size of unsigned int: %zu byte(s)\n", sizeof(count));
printf("a + b = %d\n", a + b);
printf("a / b = %d\n", a / b);
return 0;
}
