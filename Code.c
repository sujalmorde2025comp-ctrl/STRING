#include <stdio.h>

// Function to find string length
int strLength(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        i++;
    }
    return i;
}

// Function to compare two strings
int strCompare(char s1[], char s2[]) {
    int i = 0;
    while (s1[i] != '\0' || s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            return s1[i] - s2[i];
        }
        i++;
    }
    return 0;
}

// Function to copy one string into another
void strCopy(char dest[], char src[]) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

// Function to concatenate two strings
void strConcat(char result[], char s1[], char s2[]) {
    int i = 0, j = 0;
    while (s1[i] != '\0') {
        result[i] = s1[i];
        i++;
    }
    while (s2[j] != '\0') {
        result[i] = s2[j];
        i++;
        j++;
    }
    result[i] = '\0';
}

// Function to remove newline from fgets input
void removeNewline(char str[]) {
    int len = strLength(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
}

int main() {
    char str1[100], str2[100], result[200], copy[100];
    int choice;

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
    removeNewline(str1);

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);
    removeNewline(str2);

    printf("\n1. Compare Strings\n");
    printf("2. Copy String\n");
    printf("3. Find Length of Strings\n");
    printf("4. Concatenate Strings\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            if (strCompare(str1, str2) == 0)
                printf("Strings are equal.\n");
            else
                printf("Strings are NOT equal.\n");
            break;

        case 2:
            strCopy(copy, str1);
            printf("Copied string: %s\n", copy);
            break;

        case 3:
            printf("Length of first string: %d\n", strLength(str1));
            printf("Length of second string: %d\n", strLength(str2));
            break;

        case 4:
            strConcat(result, str1, str2);
            printf("Concatenated string: %s\n", result);
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
