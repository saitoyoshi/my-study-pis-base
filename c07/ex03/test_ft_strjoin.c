#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// プロトタイプ宣言
char *ft_strjoin(int size, char **strs, char *sep);

// テスト結果の色付け用マクロ
#define GREEN "\033[0;32m"
#define RED "\033[0;31m"
#define RESET "\033[0m"

// テストヘルパー関数
void print_test_result(int test_num, int passed, const char *test_name)
{
    if (passed)
        printf(GREEN "[✓] Test %d: %s - PASSED\n" RESET, test_num, test_name);
    else
        printf(RED "[✗] Test %d: %s - FAILED\n" RESET, test_num, test_name);
}

// 文字列比較のテストヘルパー
int test_string_equal(char *result, const char *expected, int test_num, const char *test_name)
{
    int passed = (result != NULL && strcmp(result, expected) == 0);
    print_test_result(test_num, passed, test_name);

    if (!passed)
    {
        printf("  Expected: \"%s\"\n", expected);
        printf("  Got:      \"%s\"\n", result ? result : "(NULL)");
    }

    if (result)
        free(result);

    return passed;
}

// NULLチェックのみのテストヘルパー
int test_not_null(char *result, int test_num, const char *test_name)
{
    int passed = (result != NULL);
    print_test_result(test_num, passed, test_name);

    if (!passed)
    {
        printf("  Expected: non-NULL pointer\n");
        printf("  Got:      NULL\n");
    }
    else
    {
        free(result);
    }

    return passed;
}

int main(void)
{
    int passed_tests = 0;
    int total_tests = 0;
    char *result;

    printf("\n===== ft_strjoin テスト開始 =====\n\n");

    // テスト1: 基本的な連結（3つの文字列、セパレータあり）
    char *test1[] = {"Hello", "World", "Test"};
    result = ft_strjoin(3, test1, ", ");
    total_tests++;
    passed_tests += test_string_equal(result, "Hello, World, Test", total_tests, "基本的な連結（3文字列、セパレータ\", \"）");

    // テスト2: セパレータなし（空文字列）
    char *test2[] = {"ABC", "DEF", "GHI"};
    result = ft_strjoin(3, test2, "");
    total_tests++;
    passed_tests += test_string_equal(result, "ABCDEFGHI", total_tests, "セパレータなし（空文字列）");

    // テスト3: 単一文字列
    char *test3[] = {"OnlyOne"};
    result = ft_strjoin(1, test3, ", ");
    total_tests++;
    passed_tests += test_string_equal(result, "OnlyOne", total_tests, "単一文字列");

    // テスト4: 2つの文字列
    char *test4[] = {"First", "Second"};
    result = ft_strjoin(2, test4, " - ");
    total_tests++;
    passed_tests += test_string_equal(result, "First - Second", total_tests, "2つの文字列、セパレータ\" - \"");

    // テスト5: 長いセパレータ
    char *test5[] = {"A", "B", "C"};
    result = ft_strjoin(3, test5, "===");
    total_tests++;
    passed_tests += test_string_equal(result, "A===B===C", total_tests, "長いセパレータ\"===\"");

    // テスト6: 空文字列を含む配列
    char *test6[] = {"", "Middle", ""};
    result = ft_strjoin(3, test6, "|");
    total_tests++;
    passed_tests += test_string_equal(result, "|Middle|", total_tests, "空文字列を含む配列");

    // テスト7: すべて空文字列
    char *test7[] = {"", "", ""};
    result = ft_strjoin(3, test7, ",");
    total_tests++;
    passed_tests += test_string_equal(result, ",,", total_tests, "すべて空文字列");

    // テスト8: size = 0（空文字列を返すべき）
    char *test8[] = {"Should", "Not", "Appear"};
    result = ft_strjoin(0, test8, ", ");
    total_tests++;
    passed_tests += test_string_equal(result, "", total_tests, "size = 0（空文字列を返す）");

    // テスト9: 多数の文字列
    char *test9[] = {"1", "2", "3", "4", "5", "6", "7", "8", "9", "10"};
    result = ft_strjoin(10, test9, "-");
    total_tests++;
    passed_tests += test_string_equal(result, "1-2-3-4-5-6-7-8-9-10", total_tests, "10個の文字列");

    // テスト10: 長い文字列と長いセパレータ
    char *test10[] = {"VeryLongStringOne", "VeryLongStringTwo", "VeryLongStringThree"};
    result = ft_strjoin(3, test10, " >>> ");
    total_tests++;
    passed_tests += test_string_equal(result, "VeryLongStringOne >>> VeryLongStringTwo >>> VeryLongStringThree", total_tests, "長い文字列と長いセパレータ");

    // テスト11: 日本語文字列（UTF-8）
    char *test11[] = {"こんにちは", "世界", "テスト"};
    result = ft_strjoin(3, test11, "、");
    total_tests++;
    passed_tests += test_string_equal(result, "こんにちは、世界、テスト", total_tests, "日本語文字列（UTF-8）");

    // テスト12: 特殊文字を含む
    char *test12[] = {"Hello\nWorld", "Tab\tHere", "Quote\"Test"};
    result = ft_strjoin(3, test12, " | ");
    total_tests++;
    passed_tests += test_string_equal(result, "Hello\nWorld | Tab\tHere | Quote\"Test", total_tests, "特殊文字を含む文字列");

    // 結果サマリー
    printf("\n===== テスト結果サマリー =====\n");
    printf("合格: %d/%d\n", passed_tests, total_tests);

    if (passed_tests == total_tests)
        printf(GREEN "すべてのテストに合格しました！\n" RESET);
    else
        printf(RED "%d個のテストが失敗しました。\n" RESET, total_tests - passed_tests);

    return (passed_tests == total_tests) ? 0 : 1;
}
