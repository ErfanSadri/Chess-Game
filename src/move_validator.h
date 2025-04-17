// move_validator.h stub
#ifndef MOVE_VALIDATOR_H
#define MOVE_VALIDATOR_H

#include <stdbool.h>
#include "io.h"

bool is_valid_move(Move move, char player);
bool validate_pawn_move(Move move, char player);
bool validate_rook_move(Move move);

#endif
