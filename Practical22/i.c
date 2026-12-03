#include <stdio.h>

int main()
{
    int marks[5], i, total = 0, max, min;
    float average;
    for(i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }
    max = min = marks[0];
    for(i = 1; i < 5; i++) {
        if(marks[i] > max){
            max = marks[i];
        }
        if(marks[i] < min){
            min = marks[i];
        }
    }
    average = total / 5.0;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Highest = %d\n", max);
    printf("Lowest = %d\n", min);

    return 0;
}
