// move_validator.c stub
#include <ctype.h>
#include <stdlib.h>
#include "move_validator.h"
#include "board.h"

// Helper: checks if move is in straight line
/*### 3.5 Move Validator Module (`move_validator.c/h`)
- `bool is_valid_move(Move move, char player);`
  - Returns `true` if the move is legal based on the piece type.
  - Only basic rules: no castling, no en passant, no promotion.
  - Moves must follow piece-specific motion:
    - Pawn: forward, no diagonal capture
    - Rook: straight lines
    - Bishop: diagonals
    - Knight: `L` shape
    - Queen: straight + diagonal
    - King: one square in anyar player);`
  - Returns `true` if the player's king is under attack.
- `bool is_checkmate(char player);`
  - Returns `true` if the player is in check and has no legal moves.
- Implementation may simulate moves and undo them.*/



static bool is_straight(Move m) {
    //Check if move is in same row or column
    return (m.from_row == m.to_row || m.from_col == m.to_col);
    
    
}

// Helper: checks if move is diagonal
static bool is_diagonal(Move m) {
    //Check if move is in same row or column
    return (abs(m.from_row - m.to_row) == abs(m.from_col - m.to_col));
    
}


bool is_valid_move(Move move, char current_player) {
    char piece = board_get(move.from_row, move.from_col);

    // Empty source
    if (piece == '.') return false;

    // Check piece belongs to player
    if (current_player == 'W' && !isupper(piece)) return false;
    if (current_player == 'B' && !islower(piece)) return false;

    // Normalize piece to lowercase for logic
    char normalized = tolower(piece);

    switch (normalized) {
        case 'p':
            return validate_pawn_move(move, current_player);
        case 'r':
            return validate_rook_move(move, current_player);
        case 'n':
            return validate_knight_move(move, current_player);
        case 'b':
            return validate_bishop_move(move, current_player);
        case 'q':
            return validate_queen_move(move, current_player);
        case 'k':
            return validate_king_move(move, current_player);
        default:
            return false;
    }
}


static bool validate_pawn_move(Move move, char current_player) {
<<<<<<< HEAD
    int direction = (current_player == 'W') ? -1 : 1; //Direction of pawn movement
    int start_row = (current_player == 'W') ? 6 : 1; // Defines starting row
=======
    int direction = (current_player == 'W') ? -1 : 1; //Direction of pawn movement based on color
    int start_row = (current_player == 'W') ? 6 : 1; // Defines starting row based on color
>>>>>>> 0c85d90bcc2b42cce943c508665911d81833c8ed

    int row_diff = move.to_row - move.from_row;
    int col_diff = abs(move.to_col - move.from_col);
    
    char target = board_get(move.to_row, move.to_col);

    // Moving forward
    if (col_diff == 0) {
        // One square forward
        if (row_diff == direction && target == '.') {
            return true;
        }
        // Two squares from starting position
        if (move.from_row == start_row &&
            row_diff == 2 * direction &&
            target == '.' &&
            board_get(move.from_row + direction, move.from_col) == '.') {
            return true;
        }
    }

    // Capturing diagonally
<<<<<<< HEAD
    if (col_diff == 1 && row_diff == direction) {
        if (target != '.') {
            if (current_player == 'W' && islower(target)) return true;
            if (current_player == 'B' && isupper(target)) return true;
=======
    if (col_diff == 1 && row_diff == direction) { //If piece is diagonal to pawn
        if (target != ' ') { //If target is opposite color
            if (current_player == 'w' && islower(target)) return true;
            if (current_player == 'b' && isupper(target)) return true;
>>>>>>> 0c85d90bcc2b42cce943c508665911d81833c8ed
        }
    }

    return false;
}

<<<<<<< HEAD
static bool validate_rook_move(Move move, char current_player) {
    //Check if move is in straight line
    if (is_straight(move)){

		//Moving horizontally & checking if path is clear
		if (move.from_row == move.to_row) {
			int row_step;
			if (move.to_col > move.from_col)
				row_step = 1;
			else
				row_step = -1;
			for (int col = move.from_col + row_step; col != move.to_col; col += row_step) {
				if (board_get(move.from_row, col) != '.') return false;
			}
		}
		

		//Moving vertically & checking if path is clear
		else if (move.from_col == move.to_col) {
			int col_step;
			if (move.to_row > move.from_row)
				col_step = 1;
			else
				col_step = -1;
			for (int row = move.from_row + col_step; row != move.to_row; row += col_step) {
				if (board_get(row, move.from_col) != '.') return false;
			}
		}
		//Check if target square is empty or occupied by enemy piece
		char target = board_get(move.to_row, move.to_col);
		if (target == '.')
			return true;
		if (current_player == 'W' && islower(target)) 
			return true;
		if (current_player == 'B' && isupper(target))
			return true;
	}
   
    return false;    
}

static bool validate_knight_move(Move move, char current_player) {
    /*
    Knight moves in L shape: 2 squares up/down and 1 square left/right
                            or 1 square up/down and 2 squares left/right.
    */
    
    int row_diff = abs(move.to_row - move.from_row);
    int col_diff = abs(move.to_col - move.from_col);

    if ((row_diff == 2 && col_diff == 1) || (row_diff == 1 && col_diff == 2)) {
        char target = board_get(move.to_row, move.to_col);
        if (target == '.')
            return true;
        if (current_player == 'W' && islower(target))
            return true;
        if (current_player == 'B' && isupper(target))
            return true;
    }
    return false;
}

static bool validate_bishop_move(Move move, char current_player){
    //Check if move is diagonal
    if (is_diagonal(move)){

        int row_step, col_step;
        if (move.to_row > move.from_row)
            row_step = 1;
        else
            row_step = -1;
        if (move.to_col > move.from_col)
            col_step = 1;
        else
            col_step = -1;
        
        //Check if path is clear   
        int row = move.from_row + row_step;
        int col = move.from_col + col_step;
        
        //Plus/Minus one column and row step at the same time
        while (row != move.to_row && col != move.to_col) {  
            if (board_get(row, col) != '.')
                return false;
            row += row_step;
            col += col_step;
        }
        
        //Check if target square is empty or occupied by enemy piece
        char target = board_get(move.to_row, move.to_col);
        if (target == '.')
            return true;
        if (current_player == 'W' && islower(target))
            return true;
        if (current_player == 'B' && isupper(target))
            return true;
    }
    return false;
}

static bool validate_queen_move(Move move, char current_player){
    //Already implement rook and bishop move validation, we can just call them
    if (validate_rook_move(move, current_player) || 
        validate_bishop_move(move, current_player)) {
        return true;
    }
    return false;
}

static bool validate_king_move(Move move, char current_player){
    /*
    King can move one square in any direction.
    row = |to_row - from_row| = 1 && col = |to_col - from_col| = 0
    col = |to_col - from_col| = 1 && row = |to_row - from_row| = 0
    row = |to_row - from_row| = 1 && col = |to_col - from_col| = 1

    what about if out of board? where would we put bound check?
    */

    int row_diff = abs(move.to_row - move.from_row);
    int col_diff = abs(move.to_col - move.from_col);

    if ((row_diff == 1 && col_diff == 0) || (col_diff == 1 && row_diff == 0) || (row_diff == 1 && col_diff == 1)) {
        char target = board_get(move.to_row, move.to_col);
        if (target == '.')
            return true;
        if (current_player == 'W' && islower(target))
            return true;
        if (current_player == 'B' && isupper(target))
            return true;
    }
    return false;
}
=======
static bool validate_rook_move(Move move) {
    int row_diff = abs(move.to_row - move.from_row);
    int col_diff = abs(move.to_col - move.from_col);
    
    char target = board_get(move.to_row, move.to_col);
    char piece = board_get(move.from_row, move.from_col);

    // Check if the move is straight (same row or column)
    if (is_straight(move)) {
        // Check if the path is clear (no pieces in between)
        for (int i = 1; i < abs(row_diff + col_diff); i++) {
            int row_step = (row_diff == 0) ? 0 : (row_diff > 0 ? i : -i); // checks if 
            int col_step = (col_diff == 0) ? 0 : (col_diff > 0 ? i : -i);
            if (board_get(move.from_row + row_step, move.from_col + col_step) != ' ') {
                return false; // Path is blocked
            }
        }
        // Check if the target square is empty or occupied by an opponent's piece
        if (target == ' ' || (islower(target) && isupper(piece)) || (isupper(target) && islower(piece))) {
            return true;
        }
    }
    return false;
}
>>>>>>> 0c85d90bcc2b42cce943c508665911d81833c8ed
