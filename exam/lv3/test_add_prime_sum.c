/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_add_prime_sum.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/wait.h>
#include <unistd.h>

// テスト結果のカウンター
static int g_passed = 0;
static int g_failed = 0;

// 出力をキャプチャするためのバッファ
#define BUFFER_SIZE 1024

/*
 * プログラムを実行し、標準出力をキャプチャする関数
 */
int capture_output(char *program, char *arg, char *output, int output_size) {
  int pipefd[2];
  pid_t pid;
  int status;
  int bytes_read;

  if (pipe(pipefd) == -1)
    return (-1);
  pid = fork();
  if (pid == -1)
    return (-1);
  if (pid == 0) {
    // 子プロセス
    close(pipefd[0]);
    dup2(pipefd[1], STDOUT_FILENO);
    close(pipefd[1]);
    if (arg != NULL)
      execl(program, program, arg, NULL);
    else
      execl(program, program, NULL);
    exit(1);
  }
  // 親プロセス
  close(pipefd[1]);
  bytes_read = read(pipefd[0], output, output_size - 1);
  if (bytes_read >= 0)
    output[bytes_read] = '\0';
  close(pipefd[0]);
  waitpid(pid, &status, 0);
  return (bytes_read);
}

/*
 * 二つの引数でプログラムを実行する関数
 */
int capture_output_two_args(char *program, char *arg1, char *arg2, char *output,
                            int output_size) {
  int pipefd[2];
  pid_t pid;
  int status;
  int bytes_read;

  if (pipe(pipefd) == -1)
    return (-1);
  pid = fork();
  if (pid == -1)
    return (-1);
  if (pid == 0) {
    close(pipefd[0]);
    dup2(pipefd[1], STDOUT_FILENO);
    close(pipefd[1]);
    execl(program, program, arg1, arg2, NULL);
    exit(1);
  }
  close(pipefd[1]);
  bytes_read = read(pipefd[0], output, output_size - 1);
  if (bytes_read >= 0)
    output[bytes_read] = '\0';
  close(pipefd[0]);
  waitpid(pid, &status, 0);
  return (bytes_read);
}

/*
 * テスト結果を表示する関数
 */
void print_test_result(const char *test_name, const char *expected,
                       const char *actual) {
  if (strcmp(expected, actual) == 0) {
    printf("✓ %s\n", test_name);
    g_passed++;
  } else {
    printf("✗ %s\n", test_name);
    printf("  期待値: \"%s\"\n", expected);
    printf("  実際値: \"%s\"\n", actual);
    g_failed++;
  }
}

/*
 * メイン関数 - すべてのテストケースを実行
 */
int main(void) {
  char output[BUFFER_SIZE];
  char *program;

  program = "./add_prime_sum";
  printf("=== add_prime_sum テスト ===\n\n");

  // 正常ケース: 正の整数
  printf("--- 正常ケース ---\n");

  // 2以下の素数の和: 2 = 2
  capture_output(program, "2", output, BUFFER_SIZE);
  print_test_result("入力 2 (素数の和: 2)", "2\n", output);

  // 3以下の素数の和: 2 + 3 = 5
  capture_output(program, "3", output, BUFFER_SIZE);
  print_test_result("入力 3 (素数の和: 2+3=5)", "5\n", output);

  // 4以下の素数の和: 2 + 3 = 5
  capture_output(program, "4", output, BUFFER_SIZE);
  print_test_result("入力 4 (素数の和: 2+3=5)", "5\n", output);

  // 5以下の素数の和: 2 + 3 + 5 = 10
  capture_output(program, "5", output, BUFFER_SIZE);
  print_test_result("入力 5 (素数の和: 2+3+5=10)", "10\n", output);

  // 10以下の素数の和: 2 + 3 + 5 + 7 = 17
  capture_output(program, "10", output, BUFFER_SIZE);
  print_test_result("入力 10 (素数の和: 2+3+5+7=17)", "17\n", output);

  // 20以下の素数の和: 2+3+5+7+11+13+17+19 = 77
  capture_output(program, "20", output, BUFFER_SIZE);
  print_test_result("入力 20 (素数の和: 77)", "77\n", output);

  // 100以下の素数の和: 1060
  capture_output(program, "100", output, BUFFER_SIZE);
  print_test_result("入力 100 (素数の和: 1060)", "1060\n", output);

  // 1以下の素数の和: 0 (1は素数ではない)
  capture_output(program, "1", output, BUFFER_SIZE);
  print_test_result("入力 1 (1以下に素数なし)", "0\n", output);

  // 課題例のテストケース
  printf("\n--- 課題のサンプル ---\n");

  // 例: 5 -> 10
  capture_output(program, "5", output, BUFFER_SIZE);
  print_test_result("例: 入力 5", "10\n", output);

  // エラーケース: 無効な入力
  printf("\n--- エラーケース ---\n");

  // 引数なし
  capture_output(program, NULL, output, BUFFER_SIZE);
  print_test_result("引数なし", "0\n", output);

  // 引数が2つ
  capture_output_two_args(program, "5", "10", output, BUFFER_SIZE);
  print_test_result("引数が2つ", "0\n", output);

  // 負の数
  capture_output(program, "-5", output, BUFFER_SIZE);
  print_test_result("負の数 -5", "0\n", output);

  // ゼロ
  capture_output(program, "0", output, BUFFER_SIZE);
  print_test_result("ゼロ 0", "0\n", output);

  // 文字列
  capture_output(program, "abc", output, BUFFER_SIZE);
  print_test_result("文字列 \"abc\"", "0\n", output);

  // 数字と文字の混合
  capture_output(program, "12abc", output, BUFFER_SIZE);
  print_test_result("混合 \"12abc\"", "0\n", output);

  // 空白を含む
  capture_output(program, " 5", output, BUFFER_SIZE);
  print_test_result("空白含み \" 5\"", "0\n", output);

  // 小数点
  capture_output(program, "5.5", output, BUFFER_SIZE);
  print_test_result("小数点 \"5.5\"", "0\n", output);

  // 先頭にプラス記号
  capture_output(program, "+5", output, BUFFER_SIZE);
  print_test_result("プラス記号 \"+5\"", "0\n", output);

  // 結果の集計
  printf("\n=== テスト結果 ===\n");
  printf("成功: %d\n", g_passed);
  printf("失敗: %d\n", g_failed);
  printf("合計: %d\n", g_passed + g_failed);

  return (g_failed > 0 ? 1 : 0);
}
