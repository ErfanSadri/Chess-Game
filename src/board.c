// board.c stub
#include "board.h"

char board[BOARD_SIZE][BOARD_SIZE];

void board_init() {
    // Pieces: R, N, B, Q, K, B, N, R
   

    
    // Set black pieces (lowercase)
    // r, n, b, q, k, b, n, r
    // p, p, p, p, p, p, p, p, 
    
    //set black rooks
    board_set(8,1,'r');
    board_set(8,8,'r');

    // set black knights
    board_set(8,2,'n');
    board_set(8,7,'n');

    //set black bishops
    board_set(8,3,'b');
    board_set(8,6,'b');

    //set black king and queen
    board_set(8,4,'q');
    board_set(8,5,'k');
    
    //set black pawns
    board_set(7,1,'p');
    board_set(7,2,'p');
    board_set(7,3,'p');
    board_set(7,4,'p');
    board_set(7,5,'p');
    board_set(7,6,'p');
    board_set(7,7,'p');
    board_set(7,8,'p');


    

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
    //look at board position row, col
    // return what is at that position
}

void board_set(int row, int col, char piece) {

}
