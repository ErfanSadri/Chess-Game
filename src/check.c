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
    

}

bool is_checkmate(char player) {
    
}
