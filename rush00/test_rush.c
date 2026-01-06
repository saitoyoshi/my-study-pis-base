#include <stdio.h>
#include "rush00.h"

int main(void)
{
    printf("--- rush(5, 3) ---\n");
    rush(5, 3);

    printf("\n--- rush(5, 1) ---\n");
    rush(5, 1);

    printf("\n--- rush(1, 1) ---\n");
    rush(1, 1);

    printf("\n--- rush(1, 5) ---\n");
    rush(1, 5);

    printf("\n--- rush(4, 4) ---\n");
    rush(4, 4);

    return (0);
}
