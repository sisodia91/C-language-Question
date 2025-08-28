#include <stdio.h>

int main() {
    char str1[100], str2[100];
    int i = 0, flag = 0;

   
    printf("Enter the first string: ");
    gets(str1);
    printf("Enter the second string: ");
    gets(str2);

    
    while (str1[i] != '\0' && str2[i] != '\0') {
        if (str1[i] > str2[i]) {
            flag = 1;
            break;
        } else if (str1[i] < str2[i]) {
            flag = -1;
            break;
        }
        i++;
    }

    if (flag == 0) {
        if (str1[i] != '\0') {
            flag = 1;
        } else if (str2[i] != '\0') {
            flag = -1;
        }
    }

    if (flag > 0) {
        printf("The first string is larger: %s\n", str1);
    } else if (flag < 0) {
        printf("The second string is larger: %s\n", str2);
    } else {
        printf("Both strings are equal.\n");
    }

    return 0;
}
