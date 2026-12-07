#include <stdio.h>
#include <string.h>

void reverseString(char s[]) {
    size_t i = 0, j = strlen(s);
    if (j == 0) return;
    j--;
    while (i < j) {
        char tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
        i++;
        j--;
    }
}

int main(void) {
    char s1[100], s2[100], copy[100];
    int choice, cmp;

    printf("Enter first string : ");
    scanf(" %99[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %99[^\n]", s2);

    do {
        printf("\n--- String Operations Menu ---\n");
        printf("1. strlen (Length of first string)\n");
        printf("2. strcpy (Copy first string)\n");
        printf("3. strcat (Concatenate first + second)\n");
        printf("4. strcmp (Compare first and second)\n");
        printf("5. reverse (Reverse first string)\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length of \"%s\" = %lu\n", s1, (unsigned long)strlen(s1));
                break;
            case 2:
                strcpy(copy, s1);
                printf("Copied string: \"%s\"\n", copy);
                break;
            case 3:
                strcpy(copy, s1);
                strncat(copy, s2, sizeof(copy) - strlen(copy) - 1);
                printf("Concatenated string: \"%s\"\n", copy);
                break;
            case 4:
                cmp = strcmp(s1, s2);
                if (cmp == 0)
                    printf("Strings are equal.\n");
                else if (cmp < 0)
                    printf("\"%s\" is lexicographically smaller than \"%s\".\n", s1, s2);
                else
                    printf("\"%s\" is lexicographically greater than \"%s\".\n", s1, s2);
                break;
            case 5:
                strcpy(copy, s1);
                reverseString(copy);
                printf("Reversed string: \"%s\"\n", copy);
                break;
            case 0:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
