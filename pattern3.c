#include <stdio.h>

int main() {
    int i, j, n = 8; 

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (j == i)
                printf("*");
            else if (j == n - i - 1)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    for (i = 0; i < n; i++) {
        if (i == n / 2 - 1)
            printf("**");
        else
            printf("_");
    }
    printf("\n");

    return 0;
}
