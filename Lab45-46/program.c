#include <stdio.h>

int main(void) {
    int arr[100], visited[100] = {0};
    int n, i, j, foundAny = 0;

    printf("Enter number of elements (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) {
        printf("Invalid array size.\n");
        return 0;
    }

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        int count = 1;
        if (visited[i])
            continue;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        if (count > 1) {
            printf("%d ", arr[i]);
            foundAny = 1;
        }
    }

    if (!foundAny)
        printf("None");
    printf("\n");

    return 0;
}
