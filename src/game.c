// game.c stub
#include <stdio.h>
#include <stdbool.h>
#include "game.h"
#include "board.h"
#include "io.h"
#include "move_validator.h"
#include "check.h"
#include "ui/ui.h"
#include "player.h"

void game_loop() {
  // Initialize the game
  board_init();
  char current_player = "W"; // Start with White

  while(true) {
    // Displays the board
    ui_draw_board();

    // Get move from user
    Move move;
    printf("Player %c, enter your move (e.g., e2 e4): ", current_player);
    if (!io_get_move(&move)) {
      ui_show_message("Invalid move. Try again.");
      continue;
    }

    // Make the move
    char piece = board_get(move.from_row, move.from_col);
    board_set(move.from_row, move.from_col, '.'); // Clear the source square
    board_set(move.to_row, move.to_col, piece); // Set the target square  

    // Switch the player
    current_player = (current_player == 'W') ? 'B' : 'W';
  }
  }
