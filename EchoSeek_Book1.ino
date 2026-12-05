// ECHO//SEEK - THE ATLAS OF LOST LIGHTS            version 1.4.0 (Books I, II and III)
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
//         net.h        ESP-NOW radio                         link.h   pairing and shared state
//         ui.h         skins, buttons, drawing               sprites.h, portraits.h  pictures
//         hunt.h       SIGNAL HUNT (real-world hide and seek)
//         grid.h       SHADOW GRID (virtual hide and seek)
//         sd_content.h SD card and CARD test screen          book1.h, book1_arcade.h  the episodes of the three books from SD
//         arcade_core.h, arcade_current.h, arcade_tunnel.h   the two Book I arcade engines
//         arcade_book2.h, art_book2.h, art_b2x.h   the seven arcade engines of Book II and their pictures
//         arcade_thaw.h, art_book3.h   Book III: THAW CRYSTAL RUN and the pictures of The Clockwork Coast
//         bear.h, art_bear.h, art_bear2.h   the bear encounters: dialogue, four games, the list of sightings
//         dad.h        Dad's words for Harper when she wins (v1.4)
//         book1_map.h  the maps of the three books: rooms, keys, blocks, plates, characters, static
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
#include "app.h"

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
  hwBegin();
  sprInit();
  uiInit();
  themeApply();
  // The CYD SD connector uses its own VSPI bus (GPIO 18/19/23/5).
  // A missing or unreadable card never blocks the original game.
  sdContentBegin();
  bookBegin();
  if (!audioBegin()) Serial.println("audio: DAC did not start");
  splash();
  linkBegin();
  dzInit();
  randomSeed(esp_random() ^ myId);            // the radio is on now, so this is a better seed
  if (!netOk) Serial.println("radio: ESP-NOW did not start");
  appBegin();
}

void loop() {
  linkTick();      // radio in and out
  touchPoll();
  soundUpdate();
  appTick();       // screens and games
  delay(1);
}
