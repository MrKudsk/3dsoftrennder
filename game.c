#include <assert.h>
#define NOB_IMPLEMENTATION
#define NOB_STRIP_PREFIX
#include "nob.h"
#include "game.h"

#define FPS 60
#define DISPLAY_WIDTH 800
#define DISPLAY_HEIGHT 600

static uint32_t display[DISPLAY_WIDTH*DISPLAY_HEIGHT];

#define AUDIO_SAMPLE_RATE 44100
static_assert(AUDIO_SAMPLE_RATE%FPS == 0, "The sample rate must be divisible with fps");
#define AUDIO_CHANNELS 2
#define AUDIO_CAPACITY (AUDIO_SAMPLE_RATE/FPS*AUDIO_CHANNELS)

static int16_t audio[AUDIO_CAPACITY];

Game game_init() {
  return (Game) {
    .fps = FPS,
    .display = display,
    .display_width = DISPLAY_WIDTH,
    .dispaly_height = DISPLAY_HEIGHT,
    .audio = audio,
    .audio_sample_rate = AUDIO_SAMPLE_RATE,
    .audio_channels = AUDIO_CHANNELS,
  };
}

void game_update(void) {
  TODO("game_update");
}

void game_key_up(int key) {
  UNUSED(key);  
  TODO("game_key_up");
}

void game_key_down(int key) {
  UNUSED(key);  
  TODO("game_key_down");
}

