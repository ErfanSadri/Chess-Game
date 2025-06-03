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
        
    return false;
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
                Move attack;
                attack.from_row = row;
                attack.from_col = col;
                attack.to_row = king_row;
                attack.to_col = king_col;
                // Enemy player is the opposite of 'player'
                char enemy_player = (player == 'W') ? 'B' : 'W';
                if (is_valid_move(attack, enemy_player)) {
                    return true;
                }
            }
        }
    }
    return false;
}

bool is_checkmate(char player) {
    if (!is_in_check(player)) {
        return false; // No checkmate
    }

    // King's Position
    int king_row = -1, king_col = -1;
    char king_piece = (player == 'W') ? 'K' : 'k';
    for(int row = 0; row < 8; row++) {
        for(int col = 0; col < 8; col++) {
            if(board[row][col] == king_piece) {
                king_row = row;
                king_col = col;
                break;
            }
        }
    }

    // Possible moves for the king to escape
    for (int dr = -1; dr <= 1; dr++) {
        for (int dc = -1; dc <= 1; dc++) {
            if (dr == 0 && dc == 0) continue; // Skip the current position
            
            int new_row = king_row + dr;
            int new_col = king_col + dc;
            
            // Check if the new position is within the bounds
            if (new_row >= 0 && new_row < 8 && new_col >= 0 && new_col < 8) {
                char original_piece = board[new_row][new_col];
                board[king_row][king_col] = '.'; // Temporarily move the king
                board[new_row][new_col] = king_piece; // Move the king to the new position

                // Restore the board and return false (not checkmate)
                if(!is_in_check(player)) {
                    board[king_row][king_col] = king_piece;
                    board[new_row][new_col] = original_piece;
                    return false;
                    }
                
                // Restore the board
                board[king_row][king_col] = king_piece;
                board[new_row][new_col] = original_piece; 
                }
            }
        }
        // No valid moves, checkmate
        return true; 
        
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

