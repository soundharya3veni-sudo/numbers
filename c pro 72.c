#include <stdio.h>
#include <string.h>

int main() {
    char str[100], temp;
    int i, j, len;

    // Read the string
    scanf("%s", str);

    len = strlen(str);

    // Sorting characters using simple bubble sort
    for (i = 0; i < len - 1; i++) {
        for (j = i + 1; j < len; j++) {
            if (str[i] > str[j]) {
                temp = str[i];
                str[i] = str[j];
                str[j] = temp;
            }
        }
    }

    // Print sorted string
    printf("%s", str);

    return 0;
}

    
   
   