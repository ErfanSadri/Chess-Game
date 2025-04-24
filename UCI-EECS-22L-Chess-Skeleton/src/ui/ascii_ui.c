
#include <stdio.h>
#include "ui.h"
#include "board.h"
void ui_init() {}

void ui_draw_board() {
    printf("  a b c d e f g h\n");
    for (int i = 7; i >= 0; i--) {
        printf("%d ", i+1);
        for (int j = 0; j < 8; j++) {
            printf("%c ", board[i][j]);
        }
        printf("%d\n", i+1);
    }
    printf("  a b c d e f g h\n");
}

void ui_show_message(const char* msg) {
    printf("%s\n", msg);
}

void ui_cleanup() {}
