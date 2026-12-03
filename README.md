# ECHO//SEEK: Atlas of Lost Lights

A story-driven adventure and arcade collection for the inexpensive ESP32-2432S028R Cheap Yellow Display (CYD).

I originally put this together as a game for my daughter and me to play together. It grew into an illustrated adventure spanning three books, with explorable maps, puzzles, arcade challenges, music and wireless cooperative play. I thought it would be worth sharing, particularly as an example of what can be done with two small ESP32 touchscreen boards.

## Gameplay

| | |
|:---:|:---:|
| ![The Clockwork Coast illustrated story](docs/screenshots/story-clockwork-coast.png) | ![Echo Current in a glowing forest](docs/screenshots/echo-current-forest.png) |
| Illustrated story | Echo Current |
| ![Four Skies Tunnel](docs/screenshots/four-skies-tunnel.png) | ![Thaw Crystal Run](docs/screenshots/thaw-crystal-run.png) |
| Light Tunnel | Thaw Crystal Run |
| ![Lantern Shoal arcade](docs/screenshots/lantern-shoal.png) | ![Clockmaker's Accord puzzle](docs/screenshots/clockmakers-accord.png) |
| Lantern Shoal | Clockmaker's Accord |
| ![Village Square map](docs/screenshots/village-square.png) | ![Poopy Diaper Bear encounter](docs/screenshots/bear-encounter.png) |
| Map exploration | Surprise encounters |

[More screenshots and two-player gameplay](docs/SCREENSHOTS.md)

## Features

- Three books, 18 episodes, illustrated story cards and explorable tile maps.
- 39 arcade games across all three books, with additional surprise bear encounters.
- Echo Current: stylus-controlled pulse shooting, moving targets, scoring, chains and wardens.
- Light Tunnel: circular tunnel racing and shooting, with stylus movement around the rim.
- Thaw Crystal Run: drag a skimmer through a top-down marsh, collect crystals and avoid enemies, moving gears and eddies.
- Memory, logic and routing puzzles, German vocabulary in Book III and cooperative drawing breaks.
- Solo or two-device play with direct ESP-NOW communication. Some games share a synchronized playfield between both devices.
- Physical radio signal hunting, sound effects, music streamed from microSD, configurable display themes and saved progress.

## The books

| Book | Episodes |
|---|---|
| I — The Compass That Hummed | 1–6 |
| II — The Forest That Forgot | 7–12 |
| III — The Clockwork Coast | 13–18 |

## Hardware

- ESP32-2432S028R CYD with 320 × 240 resistive touchscreen.
- One board for solo play or two for wireless cooperative play.
- MicroSD card (16 GB FAT32 recommended) for each board.
- Touch stylus or finger input and a speaker connected to the CYD's audio output for sound.

## Installation

1. Install Arduino IDE, the Espressif ESP32 board package (3.x or 4.0.0) and TFT_eSPI by Bodmer (2.5.43).
2. Open [EchoSeek_Book1.ino](ARDUINO/EchoSeek_Book1/EchoSeek_Book1.ino). The sketch includes all three books. Keep the header files, including `tft_setup.h`, alongside it.
3. Select **ESP32 Dev Module** and the connected board's port. Under Partition Scheme, select **Huge APP (3MB No OTA/1MB SPIFFS)**.
4. Upload the sketch. For cooperative play, upload the same v1.3 firmware to both boards.
5. Copy the entire [ECHOSEEK](SD_CARD_ROOT/ECHOSEEK) folder to the root of each FAT32 microSD card. Do not place it inside another folder. Keep existing `saves` and `drawings` directories when updating.
6. Insert the card and start the game. Assign different player roles and use Settings → Partner to pair two devices, or select Play Solo.

See [Controls and hardware notes](docs/PLAYING.md) for details.

## Project layout

| Path | Contents |
|---|---|
| `ARDUINO/EchoSeek_Book1/` | ESP32 firmware and embedded game assets |
| `SD_CARD_ROOT/ECHOSEEK/` | Story, map, art and music files for the microSD card |
| `TFT_SETUP_REFERENCE/` | CYD display configuration reference |
| `docs/` | Gameplay notes and screenshots |

Version 1.3 · CYD edition
