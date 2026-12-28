// ECHO//SEEK - THE ATLAS OF LOST LIGHTS            version 2.4.0 (Books I to VI, German voices; v2.4: DRAW TOGETHER, the board switches itself off when nobody plays)
// A cooperative hide-and-seek adventure for two ESP32-2432S028R boards ("CYD").
// Flash the same sketch to both boards. Each one asks who holds it on first start.
//
// Board:      ESP32 Dev Module, esp32 core 3.x or 4.0.0
// Partition:  Huge APP (3MB No OTA/1MB SPIFFS)   <- needed, the pictures are stored in the program
// SD card:    /ECHOSEEK from the package of this version. All songs are on the card since v1.2.
// Library:    TFT_eSPI by Bodmer 2.5.43. Its display settings are in tft_setup.h in this folder.
//
// Files:  config.h     pins, names and tunable numbers
//         hw.h         screen, touch, LED, saved settings
//         tft_setup.h  display settings for TFT_eSPI (read by the library, keep it in this folder)
//         audio.h      speaker: music and sound effects      doodle.h  the drawing break (pencil button)
//         vox.h, vox_ids.h   the German voices: Dad, Harper, then both (v1.7). The words are on the card: audio/de
//         net.h        ESP-NOW radio                         link.h   pairing and shared state
//         ui.h         skins, buttons, drawing               sprites.h, portraits.h  pictures
//         hunt.h       SIGNAL HUNT (real-world hide and seek)
//         grid.h       SHADOW GRID (virtual hide and seek)
//         sd_content.h SD card and CARD test screen          book1.h, book1_arcade.h  the episodes of the nine books from SD
//         arcade_core.h, arcade_current.h, arcade_tunnel.h   the two Book I arcade engines (the tunnel: the whole scene turns, v1.7)
//         arcade_book2.h, art_book2.h, art_b2x.h   the seven arcade engines of Book II and their pictures
//         arcade_thaw.h, art_book3.h   Book III: THAW CRYSTAL RUN and the pictures of The Clockwork Coast
//         bear.h, art_bear.h, art_bear2.h   the bear encounters: dialogue, four games, the list of sightings, the family (v1.6)
//         dad.h        Dad's words for Harper when she wins (v1.4)
//         book1_map.h  the maps of the nine books: rooms, keys, blocks, plates, characters, foes, wands (v1.5)
//         map_font.h   the larger letters of the maps (v1.5)
//         atlas.h      the Atlas of Lost Lights: the goal that runs through all the books (v1.5)
//         art_arcade.h, art_tiles.h, art_cipher.h   pictures from the Book I graphics package: objects, backdrops
//                      and tunnel frames of the arcade games, the ground tiles of the maps, the signs of the cipher
//         app.h        menus, settings, invitations, main loop
#include "config.h"
#include "hw.h"
#include "audio.h"
#include "net.h"
#include "link.h"
#include "ui.h"
#include "hunt.h"
#include "grid.h"
#include "sd_content.h"
#include "book1.h"
#include "doodle.h"
#include "canvas.h"       // v2.4: DRAW TOGETHER, one sheet for two
#include "app.h"
#include "idle.h"         // v2.4: a board that nobody touches switches itself off
#include "crash.h"        // v2.8: the report of a restart that nobody asked for

// v2.8: the game loop had the default stack of 8,192 bytes. Counted on the compiled sketch its deepest way
// (a game draws its backdrop while a song is opened on the card) needs about 5,000. This gives it room to spare.
SET_LOOP_TASK_STACK_SIZE(12 * 1024);

static void splash() {
  uiBg();
  uiText("ECHO//SEEK", 160, 70, 4, th.accent, TC_DATUM);
  uiText("THE ATLAS OF LOST LIGHTS", 160, 116, 2, th.text, TC_DATUM);
  uiText("A hide-and-seek adventure for Harper and Dad", 160, 146, 1, th.dim, TC_DATUM);
  uiText("v" ES_VERSION, 160, 220, 1, th.dim, TC_DATUM);
  uiStar(160, 182, 12, th.gold);
  uiText(sdContent.mounted ? "SD CARD READY" : "SD NOT FOUND - GAME STILL WORKS", 160, 200, 1, sdContent.mounted ? th.good : th.dim, TC_DATUM);
  SFX(SFX_MAGIC);
  uint32_t t0 = millis();
  while ((uint32_t)(millis() - t0) < 1400) { soundUpdate(); delay(10); }
}

void setup() {
  Serial.begin(115200);
  idleWake();                                 // v2.4: after a sleep the screen light is the game's again (idle.h)
  hwBegin();
  sprInit();
  uiInit();
  themeApply();
  // The CYD SD connector uses its own VSPI bus (GPIO 18/19/23/5).
  // A missing or unreadable card never blocks the original game.
  sdContentBeginAtStart();      // v2.13.1
  crashBegin();                               // v2.8: was the last restart a fault? Then the card gets the report (crash.h)
  bookBegin();
  if (!audioBegin()) Serial.println("audio: DAC did not start");
  splash();
  linkBegin();
  dzInit();
  cvInit();
  randomSeed(esp_random() ^ myId);            // the radio is on now, so this is a better seed
  if (!netOk) Serial.println("radio: ESP-NOW did not start");
  appBegin();
}

void loop() {
  audioHush(huntHushNow());      // v2.8: a hider's board is silent until the round is over (hunt.h, audio.h)
  crashTick();     // v2.8: once a second a note of where the game is, for a restart report (crash.h)
  linkTick();      // radio in and out
  touchPoll();
  soundUpdate();
  voxWatch((uint8_t)scr);         // v1.7: a voice ends when its screen is left (vox.h)
  if (!idleTick()) appTick();       // screens and games. v2.4: not while the question of idle.h holds the screen
  delay(1);
}
