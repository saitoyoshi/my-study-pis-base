#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// プロトタイプ宣言
char *ft_strjoin(int size, char **strs, char *sep);

int main(void)
{
    char *result;

    printf("=== テスト1: 基本的な連結 ===\n");
    char *test1[] = {"Hello", "World", "Test"};
    result = ft_strjoin(3, test1, ", ");
    printf("結果: \"%s\"\n", result);
    printf("resultのアドレス: %p\n", (void*)result);
    printf("freeを試みます...\n");
    free(result);
    printf("free成功\n\n");

    printf("=== テスト2: セパレータなし ===\n");
    char *test2[] = {"ABC", "DEF", "GHI"};
    result = ft_strjoin(3, test2, "");
    printf("結果: \"%s\"\n", result);
    printf("resultのアドレス: %p\n", (void*)result);
    printf("freeを試みます...\n");
    free(result);
    printf("free成功\n\n");

    printf("=== テスト3: size = 0 ===\n");
    char *test3[] = {"Should", "Not", "Appear"};
    result = ft_strjoin(0, test3, ", ");
    printf("結果: \"%s\"\n", result);
    printf("resultのアドレス: %p\n", (void*)result);
    printf("freeを試みます...\n");
    free(result);
    printf("free成功\n\n");

    printf("すべてのテスト完了\n");
    return 0;
}
