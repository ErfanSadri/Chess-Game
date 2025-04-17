// board.c stub
#include "board.h"

//C itself doesn't have private structs, can maybe use opaque pointer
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

    struct board s1;


    int row, col;
    for(row=0;row<8;row++)
    {
        for(col=0;col<8;col++)
        {
            //sets each position as a period, representing it being empty
            //then work through each position which should have a piece starting on it and place the piece there
            //originally was just going to hard code it via calls to board_set
            //then jaya flamed me for it so now we are doing the same thing but with for loops
            //unfortunately I am too stupid to figure out a smarter way to do this so we are using 12 if statements


            s1.board[row][col] = '.';
            
            //set white rooks
            if((row==0 & col==0) ||(row==0 & col==7) ) 
            {
                s1.board[row][col] ="R";
            }
            //set black rooks
            else if((row==7 & col==0) || (row==7 & col==7))
            {
                s1.board[row][col] = 'r';
            }
            
            //set white knights
            else if((row==0 & col==1) ||(row==0 & col==6) ) 
            {
                s1.board[row][col] ="N";
            }
            //set black knights
            else if((row==7 & col==1) || (row==7 & col==6))
            {
                s1.board[row][col] = 'n';
            }
            
            //set white bishops
            else if((row==0 & col==2) ||(row==0 & col==5) ) 
            {
                s1.board[row][col] ="R";
            }
            //set black bishops
            else if((row==7 & col==2) || (row==7 & col==5))
            {
                s1.board[row][col] = 'r';
            }
            
            //set white Queen
            else if(row==0 & col==3) 
            {
                s1.board[row][col] ="Q";
            }
            //set black Queen
            else if(row==7 & col==3)
            {
                s1.board[row][col] = 'q';
            }

            //set white King
            else if(row==0 & col==4) 
            {
                s1.board[row][col] ="K";
            }
            //set black King
            else if(row==7 & col==4) 
            {
                s1.board[row][col] ="k";
            }

            //set white pawns
            else if(row==1) 
            {
                s1.board[row][col] ="P";
            }
            //set black pawns
            else if(row==6) 
            {
                s1.board[row][col] ="p";
            }
            
        }
    }

    
    // Set black pieces (lowercase)
    // r, n, b, q, k, b, n, r
    // p, p, p, p, p, p, p, p, 
    
    //set black rooks
    /*board_set(8,1,'r');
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
    */
}

char board_get(int row, int col) {
    char a = 'Z';
    a = board[row-1][col-1];
    return a;
}

void board_set(int row, int col, char piece) {
    board[row-1][col-1] = piece;
}
