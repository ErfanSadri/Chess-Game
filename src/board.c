// board.c stub
#include "board.h"

struct board 
{
    char board[BOARD_SIZE][BOARD_SIZE];


};


void board_init() {
    // Pieces: R, N, B, Q, K, B, N, R
    /*
        we can also initialize the board like this:
        board = {
            {R, N, B, Q, K, B, N, R}, // 1st row
            {P, P, P, P, P, P, P, P}, // 2nd row
            {., ., ., ., ., ., ., .}, // 3rd row
            {., ., ., ., ., ., ., .}, // 4th row
            {., ., ., ., ., ., ., .}, // 5th row
            {., ., ., ., ., ., ., .}, // 6th row
            {p, p, p, p, p, p, p, p}, // 7th row
            {r, n, b, q, k, b, n, r}  // 8th row
        };
    */
    
    int row, col;
    for(row=0;row<8;row++)
    {
        for(col=0;col<8;col++)
        {
            board[row][col] = '.';
            //set white rooks
            if((row==0 & col==0) ||(row==0 & col==7) ) 
            {
                board[row][col] ="R";
            }
            //set black rooks
            if((row==7 & col==0) || (row==7 & col==7))
            {
                board[row][col] = 'r';
            }
            
            //set white knights
            if((row==0 & col==1) ||(row==0 & col==6) ) 
            {
                board[row][col] ="N";
            }
            //set black knights
            if((row==7 & col==1) || (row==7 & col==6))
            {
                board[row][col] = 'n';
            }
            
            //set white bishops
            if((row==0 & col==2) ||(row==0 & col==5) ) 
            {
                board[row][col] ="R";
            }
            //set black bishops
            if((row==7 & col==2) || (row==7 & col==5))
            {
                board[row][col] = 'r';
            }
            
            //set white Queen
            if(row==0 & col==3) 
            {
                board[row][col] ="Q";
            }
            //set black Queen
            if(row==7 & col==3)
            {
                board[row][col] = 'q';
            }

            //set white King
            if(row==0 & col==4) 
            {
                board[row][col] ="K";
            }
            //set black King
            if(row==7 & col==4) 
            {
                board[row][col] ="k";
            }

            //set white pawns
            if(row==1) 
            {
                board[row][col] ="P";
            }
            //set black pawns
            if(row==6) 
            {
                board[row][col] ="p";
            }
            
        }
    }

    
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

    //set white rooks
    board_set(1,1,'R');
    board_set(1,8,'R');

    // set white knights
    board_set(1,2,'N');
    board_set(1,7,'N');

    //set white bishops
    board_set(1,3,'B');
    board_set(1,6,'B');

    //set white king and queen
    board_set(1,4,'Q');
    board_set(1,5,'K');
    
    //set white pawns
    board_set(2,1,'P');
    board_set(2,2,'P');
    board_set(2,3,'P');
    board_set(2,4,'P');
    board_set(2,5,'P');
    board_set(2,6,'P');
    board_set(2,7,'P');
    board_set(2,8,'P');
    
}

char board_get(int row, int col) {
    char piece = board[row][col];
    return piece;   // Return the piece character
}

void board_set(int row, int col, char piece) {
    /*
        if row or col is out of bounds, return false
        if piece is not a valid piece, return false 
        else {  
            temporarily store the piece in a variable
            set the piece on the board at the given row and column
            set piece's old position to empty
    */

}
