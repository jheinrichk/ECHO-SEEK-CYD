# ECHO//SEEK: Atlas of Lost Lights

A family adventure and arcade game designed for the ESP32 Cheap Yellow Display (CYD).

I originally developed ECHO//SEEK for my daughter and me to play together, combining real-world hide-and-seek with an illustrated virtual adventure. The idea was to encourage exploration, creative problem solving and cooperation while experimenting with the capabilities of two inexpensive touchscreen boards.

## Gameplay

- Physical RF hide-and-seek and virtual map exploration
- Illustrated adventures, puzzles and stylus-controlled arcade games
- Solo and wireless cooperative play using ESP-NOW
- Music, sound effects and saved progress on microSD

## The adventure

The CYD edition spans three books and 18 episodes:

- Book I: The Compass That Hummed
- Book II: The Forest That Forgot
- Book III: The Clockwork Coast

## Hardware editions

Both v1.3 editions include all three books, 18 episodes and 39 arcade games. Each uses a 16 GB FAT32 microSD card.

- CYD: ESP32-2432S028R, resistive touchscreen, ESP-NOW multiplayer.
- WS28: Waveshare ESP32-S3-Touch-LCD-2.8 (V1 or V2, not 2.8B or 2.8C), enhanced graphics, 16-bit audio and optional internet multiplayer via MQTT. Direct multiplayer is compatible with CYD v1.3.

## Installation

Use Arduino IDE 2.x and the Espressif ESP32 board package. For CYD, select ESP32 Dev Module, Huge APP partition and TFT_eSPI 2.5.43. For WS28, select ESP32S3 Dev Module, USB CDC On Boot enabled, 16MB flash, 16M Flash (3MB APP/9.9MB FATFS) and OPI PSRAM. No display library is required for WS28.

Flash the matching sketch to each board and copy its SD_CARD_ROOT/ECHOSEEK folder to the root of each FAT32 card.

Firmware archives and screenshots are not yet uploaded.

Version 1.3 · CYD edition
