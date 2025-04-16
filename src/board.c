// board.c stub
#include "board.h"

char board[BOARD_SIZE][BOARD_SIZE];

void board_init() {
    // Pieces: R, N, B, Q, K, B, N, R
   
    
    // Set black pieces (lowercase)
    // r, n, b, q, k, b, n, r
    // p, p, p, p, p, p, p, p, 
    

    // Set empty middle
    // Null, Null, Null, Null, Null, Null, Null, Null, 
    // Null, Null, Null, Null, Null, Null, Null, Null, 
    // Null, Null, Null, Null, Null, Null, Null, Null, 
    // Null, Null, Null, Null, Null, Null, Null, Null, 

   

    // Set white pieces (uppercase)
    // R, N, B, Q, K, B, N, R
    // P, P, P, P, P, P, P, P
}

char board_get(int row, int col) {

}

void board_set(int row, int col, char piece) {

}
