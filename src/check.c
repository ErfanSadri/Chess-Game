// check.c stub
#include <ctype.h>
#include "check.h"
#include "board.h"
#include "move_validator.h"
#include "io.h"

static bool is_enemy(char piece, char player) {
    if (piece == '.')
     return false;

    if (player == 'W') 
        return islower(piece);
    else if (player == 'B')
        return isupper(piece);
}

bool is_in_check(char player) {
     /*
    Determine the king piece based on the player ('K' or 'k').
    Get the position of the king.
    Check if the king is in check by checking the board.
    For each piece on the board, check it belongs to the enemy player.
        If yes, check if it can attack the king.
        If yes, return true.
    else return false.  
    */
    int king_row, king_col;
    char king_piece;

    //Determine the king piece based on the player
    if (player == 'W') {
        king_piece = 'K';
    } else if (player == 'B') {
        king_piece = 'k';
    }
   
    //Get the position of the king
    for (int row = 0; row < 8; row++) {
        for (int col = 0; col < 8; col++) {
            if (board[row][col] == king_piece) {
                king_row = row;
                king_col = col;
                break;
            }
        }
    }

    //Check if the king is in check by checking the board
    for (int row = 0; row < 8; row++) {
        for (int col = 0; col < 8; col++) {

            char board_piece = board[row][col];

            if (board_piece == '.') continue; //skip empty squares
            
            if (is_enemy(board_piece, player)) {    //check it belongs to the enemy
                /*Check if the piece can attack the king, set the king's position as the target square like as an input move but not really
                We can use is_valid_move to check if the piece can attack the king
                */
            }
        }
    }
    return false;
}

bool is_checkmate(char player) {
    /*
    ***Can I use is_in_check() here? and while loop?? 
    check if king is in check, 
    If yes, check if there is any square the king can move to
    Check again if the king is in check.
    If yes, repeat the process until there is no square the king can move to.
    If no, return true.
    else return false.

    another way to counter check is to block the attack by moving a piece in between the king and the attacking piece.
    Check if there is any piece that can block the attack.  
    */



           
}
