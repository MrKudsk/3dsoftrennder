#include <X11/Xlib.h>
#include <stdio.h>
#include "game.h"

int main(void) { 

  Game game = game_init();

  printf("game.fps               = %zu\n", game.fps);
  // printf("game.display = %d\n", game.display);
  printf("game.display_width     = %zu\n", game.display_width);
  printf("game.dispaly_height    = %zu\n",game.dispaly_height);
  // printf("game.audio = %d\n",game.audio);
  printf("game.audio_sample_rate = %zu\n", game.audio_sample_rate);
  printf("game.audio_channels    = %zu\n",game.audio_channels);

  Display *display = XOpenDisplay(NULL);
    if (display == NULL) {
        fprintf(stderr, "ERROR: could not open the default display\n");
        return 1;
    }

  return 0;
}

