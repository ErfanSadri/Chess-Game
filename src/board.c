// board.c stub
#include "board.h"

//C itself doesn't have private structs, can maybe use opaque pointer
//I dont think we need to use struct and pointers, we are given to use it as global variable (skeleton)
//we want to access the board directly, no? or am I dumb
char board[BOARD_SIZE][BOARD_SIZE];

void board_init() {
    // Pieces: R, N, B, Q, K, B, N, R

    //initialize the board with empty spaces
    // '.' represents an empty square
    // removing blank spaces in the board 
    for(int row=2; row<6; row++) {
        for(int col=0; col<8; col++){
            board[row][col] = '.';
        }
    }
            
            board[0][0] = board[0][7] = 'R';  //set white rooks
            board[0][1] = board[0][6] = 'N';  //set white knights
            board[0][2] = board[0][5] = 'B';  //set white bishops
            board[0][3] = 'Q';   //set white queen
            board[0][4] = 'K';   //set white king
            
            //set white pawns
            for (int col = 0; col < 8; col++) {
                board[1][col] = 'P';  
            }
            
            board[7][0] = board[7][7] = 'r';  //set black rooks
            board[7][1] = board[7][6] = 'n';  //set black knights   
            board[7][2] = board[7][5] = 'b';  //set black bishops
            board[7][3] = 'q';   //set black queen
            board[7][4] = 'k';   //set black king

            //set black pawns
            for (int col = 0; col < 8; col++) {
                board[6][col] = 'p';  
            }
}

char board_get(int row, int col) {
    //char get_piece = board[row-1][col-1];
    //return get_piece; *changing rq
    if (row < 1 || row  > 8 || col < 1 || col > 8) {
        return '.'; // Return empty square if out of bounds
    }
    return board[row-1][col-1]; // Adjust for 0-based index
}

void board_set(int row, int col, char piece) {
   if (row >= 1 && row <= 8 && col >=1 && col <= 8){
    board[row-1][col-1] = piece;
}
}