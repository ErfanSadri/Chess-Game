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
    

}

// Helper: checks if move is diagonal
static bool is_diagonal(Move m) {

}

bool is_valid_move(Move move, char player) {
    

}
