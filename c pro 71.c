#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    int count[256] = {0};

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    // If lengths are different, they cannot be anagrams
    if (strlen(str1) != strlen(str2)) {
        printf("Not Anagram");
        return 0;
    }

    // Count characters of first string
    for (int i = 0; str1[i] != '\0'; i++) {
        count[str1[i]]++;
    }

    // Subtract counts using second string
    for (int i = 0; str2[i] != '\0'; i++) {
        count[str2[i]]--;
    }

    // Check if all counts are zero
    for (int i = 0; i < 256; i++) {
        if (count[i] != 0) {
            printf("Not Anagram");
            return 0;
        }
    }

    printf("Anagram");
    return 0;
}

  