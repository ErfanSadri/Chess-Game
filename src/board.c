// board.c stub
#include "board.h"

//C itself doesn't have private structs, can maybe use opaque pointer
struct board 
{
    char board[BOARD_SIZE][BOARD_SIZE];

};


void board_init() {
    // Pieces: R, N, B, Q, K, B, N, R
    
    struct board s1;

    for(int row=0; row<8; row++)
    {
        for(int col=0; col<8; col++)
        {
            s1.board[row][col] = '.';
        }
    }
            
            s1.board[0][0] = s1.board[0][7] = 'R';  //set white rooks
            s1.board[0][1] = s1.board[0][6] = 'N';  //set white knights
            s1.board[0][2] = s1.board[0][5] = 'B';  //set white bishops
            s1.board[0][3] = 'Q';   //set white queen
            s1.board[0][4] = 'K';   //set white king
            
            //set white pawns
            for (int col = 0; col < 8; col++) {
                s1.board[1][col] = 'P';  
            }
            
            s1.board[7][0] = s1.board[7][7] = 'r';  //set black rooks
            s1.board[7][1] = s1.board[7][6] = 'n';  //set black knights   
            s1.board[7][2] = s1.board[7][5] = 'b';  //set black bishops
            s1.board[7][3] = 'q';   //set black queen
            s1.board[7][4] = 'k';   //set black king

            //set black pawns
            for (int col = 0; col < 8; col++) {
                s1.board[6][col] = 'p';  
            }
}

char board_get(int row, int col) {
    char get_piece = board[row-1][col-1];
    return get_piece;
}

void board_set(int row, int col, char piece) {
    board[row-1][col-1] = piece;
}
