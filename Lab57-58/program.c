#include <stdio.h>

#define EMP_COUNT 5
#define MONTHS 3

struct Employee {
    int id;
    char name[50];
    float salary[MONTHS];  /* Array within structure */
};

int main(void) {
    struct Employee emp[EMP_COUNT];  /* Array of structures */
    int i, j;

    for (i = 0; i < EMP_COUNT; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("ID   : ");
        scanf("%d", &emp[i].id);
        printf("Name : ");
        scanf(" %49[^\n]", emp[i].name);
        printf("Enter salaries for %d months: ", MONTHS);
        for (j = 0; j < MONTHS; j++) {
            scanf("%f", &emp[i].salary[j]);
        }
    }

    printf("\n--- Employee Information ---\n");
    for (i = 0; i < EMP_COUNT; i++) {
        float total = 0.0f;
        for (j = 0; j < MONTHS; j++) {
            total += emp[i].salary[j];
        }
        printf("ID: %d | Name: %-20s | Total (%d months): %.2f\n",
               emp[i].id, emp[i].name, MONTHS, total);
    }

    return 0;
}
