#include <stdio.h>
#include <string.h>

int main(){
    char s1[100], s2[100], temp[100];
    int choice, i, len;

    printf("1. Length\n");
    printf("2. Concatenate\n");
    printf("3. Copy\n");
    printf("4. Compare\n");
    printf("5. Reverse\n");

    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            scanf("%99s", s1);
            printf("Length = %lu", strlen(s1));
            break;

        case 2:
            scanf("%99s %99s", s1, s2);
            strcat(s1, s2);
            printf("%s", s1);
            break;

        case 3:
            scanf("%99s", s1);
            strcpy(s2, s1);
            printf("%s", s2);
            break;

        case 4:
            scanf("%99s %99s", s1, s2);
            if(strcmp(s1, s2) == 0) {
                printf("Strings are equal");
            }
            else {
                printf("Strings are not equal");
            }
            break;

        case 5:
            scanf("%99s", s1);
            len = strlen(s1);
            for(i = 0; i < len; i++) {
                temp[i] = s1[len - 1 - i];
            }
            temp[len] = '\0';
            printf("%s", temp);
            break;
        default:
            printf("Invalid choice");
    }
    return 0;
}
