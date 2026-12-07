#include <stdio.h>

extern int sharedCounter;

void demoAutoAndStatic(void) {
    auto int autoVar = 1;
    static int staticVar = 1;

    printf("autoVar = %d, staticVar = %d\n", autoVar, staticVar);
    autoVar++;
    staticVar++;
}

int main(void) {
    register int i;

    printf("--- auto vs static across 3 calls ---\n");
    for (i = 0; i < 3; i++) {
        demoAutoAndStatic();
    }

    printf("\n--- register loop variable finished at i = %d ---\n", i);
    printf("--- extern sharedCounter initial = %d ---\n", sharedCounter);
    sharedCounter += 50;
    printf("--- extern sharedCounter updated = %d ---\n", sharedCounter);

    return 0;
}

int sharedCounter = 100;
