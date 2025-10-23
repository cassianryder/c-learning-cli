#include <stdio.h>

int main() {
    // 1. \n: 换行符 (Newline)
    // 原理：告诉终端将光标移动到下一行的开头。
    printf("Hello\nWorld\n");

    // 2. \t: 水平制表符 (Horizontal Tab)
    // 原理：告诉终端将光标移动到下一个水平制表位，通常是8个字符的倍数位置。
    printf("1234567\t8\n");
    printf("123\t45678\n");

    // 3. \b: 退格符 (Backspace)
    // 原理：告诉终端将光标向左移动一个位置，但它不会删除原有的字符。
    // 如果后面有新的字符输出，原有的字符就会被覆盖。
    printf("abcde\b\bFG\n"); // 光标从e后退两格到c后，然后输出FG，覆盖de

    // 4. \\: 反斜杠 (Backslash)
    // 原理：因为反斜杠本身是转义字符的起始标志，所以要打印一个反斜杠，就需要用另一个反斜杠来转义它自己。
    printf("This is a backslash: \\\n");

    // 5. \c: 一个非标准的转义字符
    // C语言标准中没有定义 \c。我们会观察编译器如何处理它。
    // 通常，编译器会忽略这个反斜杠，只打印后面的字符'c'，并给出一个警告。
    printf("hello, world\c\n");

    return 0;
}
