# ECHO//SEEK: Atlas of Lost Lights

A family adventure and arcade game for the ESP32 Cheap Yellow Display (CYD).

I originally made this for my daughter and me to play together. I thought I would share it as an example of what can be done with two inexpensive ESP32 touchscreen boards.

## Gameplay

| | |
|:---:|:---:|
| ![Illustrated adventure](docs/screenshots/story-clockwork-coast.png) | ![Echo Current](docs/screenshots/echo-current-forest.png) |
| ![Light Tunnel](docs/screenshots/four-skies-tunnel.png) | ![Crystal Run](docs/screenshots/thaw-crystal-run.png) |
| ![Arcade gameplay](docs/screenshots/lantern-shoal.png) | ![Map exploration](docs/screenshots/village-square.png) |

## Features

- Physical RF hide-and-seek and virtual map exploration
- Illustrated adventures, puzzles and stylus-controlled arcade games
- Solo and wireless cooperative play using ESP-NOW
- Music, sound effects and saved progress on microSD

## Hardware

- ESP32-2432S028R CYD (one or two boards)
- FAT32 microSD card for each board
- Optional speaker and stylus

## Getting started

1. Install Arduino IDE, the Espressif ESP32 board package (3.x or 4.0.0) and TFT_eSPI by Bodmer (2.5.43).
2. Open [EchoSeek_Book1.ino](ARDUINO/EchoSeek_Book1/EchoSeek_Book1.ino). The sketch includes all three books. Keep the header files, including `tft_setup.h`, alongside it.
3. Select **ESP32 Dev Module** and the connected board's port. Under Partition Scheme, select **Huge APP (3MB No OTA/1MB SPIFFS)**.
4. Upload the sketch. For cooperative play, upload the same v1.3 firmware to both boards.
5. Copy the entire [ECHOSEEK](SD_CARD_ROOT/ECHOSEEK) folder to the root of each FAT32 microSD card. Do not place it inside another folder. Keep existing `saves` and `drawings` directories when updating.
6. Insert the card and start the game. Assign different player roles and use Settings → Partner to pair two devices, or select Play Solo.

Version 1.3 · CYD edition
