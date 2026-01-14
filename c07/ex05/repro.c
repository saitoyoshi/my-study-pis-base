#include <stdio.h>
#include <stdlib.h>
#include "ft_split.h"

int main(void)
{
    char **result;

    // Test case that might have caused issues
    result = ft_split("hello,world,test", ",");

    if (!result)
    {
        printf("NULL returned\n");
        return (1);
    }

    int i = 0;
    while (result[i])
    {
        printf("Word %d: %s\n", i, result[i]);
        free(result[i]);
        i++;
    }
    free(result); // Don't forget to free the array itself

    printf("Test finished successfully\n");
    return (0);
}
