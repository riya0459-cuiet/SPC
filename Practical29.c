#include <stdio.h>

struct Employee{
    int id;
    char name[50];
    float salary[3];
};

int main(){
    struct Employee e[5];
    int i, j;
    for(i = 0; i < 5; i++){
        scanf("%d %s", &e[i].id, e[i].name);
        for(j = 0; j < 3; j++) {
            scanf("%f", &e[i].salary[j]);
        }
    }
    printf("Employee Details:\n");
    for(i = 0; i < 5; i++){
        printf("%d %s ", e[i].id, e[i].name);

        for(j = 0; j < 3; j++) {
            printf("%.2f ", e[i].salary[j]);
        }
        printf("\n");
    }

    return 0;
}
