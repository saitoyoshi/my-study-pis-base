#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "ft_split.h"

int main(void)
{
    char **result;
    char *str = "hello";
    char *charset = "z"; // 'z' is not in "hello"

    printf("Testing with str='%s', charset='%s'\n", str, charset);
    result = ft_split(str, charset);

    if (!result) {
        printf("FAIL: Returned NULL\n");
        return 1;
    }

    if (result[0] == NULL) {
        printf("FAIL: result[0] is NULL (Expected 'hello')\n");
    } else if (strcmp(result[0], "hello") == 0) {
        printf("SUCCESS: result[0] is 'hello'\n");
        free(result[0]);
    } else {
        printf("FAIL: result[0] is '%s'\n", result[0]);
        free(result[0]);
    }
    free(result);
    return 0;
}
