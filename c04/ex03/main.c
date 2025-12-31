#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

// あなたの関数プロトタイプ
int ft_atoi(char *str);

// 色をつけるためのマクロ
#define GREEN "\x1b[32m"
#define RED "\x1b[31m"
#define RESET "\x1b[0m"

// 1. 本家のatoiと比較するテスト関数
void check_standard(char *str)
{
    int my_res = ft_atoi(str);
    int sys_res = atoi(str);

    if (my_res == sys_res)
    {
        printf(GREEN "[OK] " RESET);
    }
    else
    {
        printf(RED "[KO] " RESET);
        printf("Input: \"%s\"\n", str);
        printf("      Yours : %d\n", my_res);
        printf("      System: %d\n", sys_res);
        return;
    }
}

// 2. 42独自の「複数符号ルール」などを確認するテスト関数
// 本家atoiは "--42" を "0" と返すが、42のルールでは "42" になる必要があるため
void check_42_rules(char *str, int expected)
{
    int my_res = ft_atoi(str);

    if (my_res == expected)
    {
        printf(GREEN "[OK] " RESET);
    }
    else
    {
        printf(RED "[KO] " RESET);
        printf("Input: \"%s\"\n", str);
        printf("      Yours    : %d\n", my_res);
        printf("      Expected : %d\n", expected);
    }
}

int main(void)
{
    printf("=== STANDARD BEHAVIOR TESTS (Compare with atoi) ===\n");

    // 基本的な数字
    check_standard("42");
    check_standard("1234567890");
    check_standard("0");

    // 符号付き（単体）
    check_standard("+42");
    check_standard("-42");

    // 空白スキップ (スペース, \t, \n, \v, \f, \r)
    check_standard("     42");
    check_standard("\t\n\v\f\r 42");

    // 数字の後にゴミがある場合
    check_standard("42abc");
    check_standard("-42 123");//ng

    // 数字以外で始まる場合（0になるべき）
    check_standard("abc42");
    check_standard("   +   42"); // 間にスペースが入ったら途切れる

    // INTの境界値
    // ※環境によってatoiの挙動が未定義の場合がありますが、通常は通ります
    check_standard("2147483647");  // INT_MAX
    check_standard("-2147483648"); // INT_MIN//ng

    printf("\n\n=== 42 SPECIFIC RULES TESTS (Multiple signs) ===\n");
    printf("Rule: Odd '-' is negative, Even '-' is positive.\n");

    // 符号の連続テスト
    // マイナスが偶数個 -> プラス
    check_42_rules("--42", 42);
    check_42_rules("++--42", 42);

    // マイナスが奇数個 -> マイナス
    check_42_rules("---42", -42);
    check_42_rules("+--+ -42", -42); // スペースが入る前まで評価 "-42"として扱われるはず
    check_42_rules("   ---+--+1234ab567", -1234); // 課題文の例

    printf("\n");
    return (0);
}
