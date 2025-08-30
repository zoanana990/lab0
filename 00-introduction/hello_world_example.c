/*
 * Hello World 範例程式
 * Hello World Example Program
 * 
 * 這是一個最基本的C語言程式，用來展示C程式的基本結構。
 * This is a basic C program that demonstrates the fundamental structure of C programs.
 * 
 * 作者 (Author): C語言學習者 (C Language Learner)
 * 日期 (Date): 2024
 */

#include <stdio.h>    // 包含標準輸入輸出函數庫

/*
 * main 函數是程式的進入點
 * The main function is the entry point of the program
 */
int main() {
    // 使用 printf 函數印出 "Hello, World!"
    // Use printf function to print "Hello, World!"
    printf("Hello, World!\n");
    
    // 印出歡迎訊息
    // Print welcome message
    printf("歡迎來到 C 語言的世界！\n");
    printf("Welcome to the world of C programming!\n");
    
    // 返回 0 表示程式執行成功
    // Return 0 indicates successful program execution
    return 0;
}

/*
 * 編譯和執行說明 (Compilation and Execution Instructions):
 * 
 * 1. 編譯 (Compile):
 *    gcc hello_world_example.c -o hello_world_example
 * 
 * 2. 執行 (Run):
 *    ./hello_world_example        (Linux/macOS)
 *    hello_world_example.exe      (Windows)
 * 
 * 3. 預期輸出 (Expected Output):
 *    Hello, World!
 *    歡迎來到 C 語言的世界！
 *    Welcome to the world of C programming!
 */
