#include <stdio.h>
#include <string.h>

#include "array.h"
#include "copy-1.h"
#include "copy.h"
#include "count-char-1.h"
#include "count-char-2.h"
#include "count-char.h"
#include "count-row.h"
#include "count-words.h"
#include "cpu_hog.h"
#include "fahr-define.h"
#include "fahr-for.h"
#include "fahr.h"
#include "fork.h"
#include "hello-1.h"
#include "minimal.h"
#include "signal.h"
#include "test.h"
#include "user.h"
#include "zhong.h"

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("Usage: %s <function_name>\n", argv[0]);
        return 1;
    }

    if (strcmp(argv[1], "array_main") == 0) {
        array_main();
    } else if (strcmp(argv[1], "copy_1_main") == 0) {
        copy_1_main();
    } else if (strcmp(argv[1], "copy_main") == 0) {
        copy_main();
    } else if (strcmp(argv[1], "count_char_1_main") == 0) {
        count_char_1_main();
    } else if (strcmp(argv[1], "count_char_2_main") == 0) {
        count_char_2_main();
    } else if (strcmp(argv[1], "count_char_main") == 0) {
        count_char_main();
    } else if (strcmp(argv[1], "count_row_main") == 0) {
        count_row_main();
    } else if (strcmp(argv[1], "count_words_main") == 0) {
        count_words_main();
    } else if (strcmp(argv[1], "cpu_hog_main") == 0) {
        cpu_hog_main();
    } else if (strcmp(argv[1], "fahr_define_main") == 0) {
        fahr_define_main();
    } else if (strcmp(argv[1], "fahr_for_main") == 0) {
        fahr_for_main();
    } else if (strcmp(argv[1], "fahr_main") == 0) {
        fahr_main();
    } else if (strcmp(argv[1], "fork_main") == 0) {
        fork_main();
    } else if (strcmp(argv[1], "hello_1_main") == 0) {
        hello_1_main();
    } else if (strcmp(argv[1], "minimal_main") == 0) {
        minimal_main();
    } else if (strcmp(argv[1], "signal_main") == 0) {
        signal_main();
    } else if (strcmp(argv[1], "test_main") == 0) {
        test_main();
    } else if (strcmp(argv[1], "user_main") == 0) {
        user_main();
    } else if (strcmp(argv[1], "zhong_main") == 0) {
        zhong_main();
    } else {
        printf("Unknown function: %s\n", argv[1]);
        return 1;
    }

    return 0;
}
