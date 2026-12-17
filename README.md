# ECHO//SEEK: Atlas of Lost Lights

A family adventure and wireless multiplayer game for ESP32 CYD and Waveshare WS28 touchscreen boards. Play together on two handheld devices or explore the entire adventure on one.

![Lantern Shoal in Book III: The Clockwork Coast](screenshots/07-lantern-shoal.png)

I originally developed ECHO//SEEK for my daughter and me to play together. It combines actual hide and seek, illustrated storytelling, cooperative exploration, puzzles, arcade games and creative messaging. The idea is to encourage curiosity, clever problem solving and cooperation while exploring the gaming and wireless capabilities of inexpensive ESP32 boards.

## Version 2.4.0 | Books I–VI

Both the CYD and WS28 entry-point sketches have been updated to version 2.4.0. The complete matching ZIP packages have not yet been published on GitHub. The downloads below are the legacy v1.4 packages, not compatible with the new sketches.

- Six books, 36 episodes, 36 explorable maps and 48 arcade games.
- German voice dialogue and vocabulary practice.
- Draw Together: simultaneous shared drawing, eight color choices including the eraser, individual undo, consensual clearing and saving to microSD. Also available in solo mode.
- Book-specific arcade victory artwork and music, animated waiting screens and automatic resumption of cooperative story play after a lost connection.
- Idle protection saves progress after six minutes of inactivity and a 23-second confirmation countdown. WS28 powers down; CYD turns off the display and enters sleep while remaining connected to its power supply. Physical hide and seek is excluded.
- WS28 supports optional internet multiplayer, on-device Wi-Fi setup and online drawing archives on the Windows broker PC. CYD uses the direct ESP-NOW link.

Use matching v2.4 firmware, complete Arduino folders and microSD content on both devices. Do not combine the new sketches with the older v1.4 headers or card files.

## Download v1.4 (legacy release)

The legacy v1.4 packages contain Books I, II and III, the complete Arduino sketch folder, supporting headers, microSD content and installation instructions. These downloads are retained for users running v1.4.

| Edition | Complete package |
| --- | --- |
| CYD · 16 GB microSD | [Download CYD (73.6 MiB)](https://github.com/jheinrichk/ECHO-SEEK-CYD/releases/download/v1.4/ECHOSEEK_Books_1_2_3_v14_CYD_Complete.zip) |
| Waveshare WS28 · 16 GB microSD | [Download WS28 (126.0 MiB)](https://github.com/jheinrichk/ECHO-SEEK-CYD/releases/download/v1.4/ECHOSEEK_Books_1_2_3_v14_WS28.zip) |

[Release notes](https://github.com/jheinrichk/ECHO-SEEK-CYD/releases/tag/v1.4)

## Gameplay modes

| Mode | What you can do |
| --- | --- |
| Story adventure | Explore 36 episodes across six books, read illustrated story cards, solve puzzles and discover characters. Two players can navigate the same maps, share collectibles, operate switches together and progress through the story and its challenges. |
| Signal Hunt | Physical hide and seek using the radio signal between nearby devices. One player hides, the other follows signal strength clues and enters the code displayed on the hider's device. Adjustable difficulty, hide time and hunt duration. Direct radio connection only. |
| Shadow Grid | Competitive virtual hide and seek. One player is the Hunter and the other the Ghost in a tactical grid. Use scanning, cameras, locks, decoys, vents and dashes to outsmart your opponent. |
| Arcade | 48 arcade games across the six books, with unlockable replay and best scores. Some games share a synchronized playfield while others run on separate screens with a shared goal. |
| Play Solo | Complete every episode on a single device, explore maps, solve puzzles and play arcade games. Echo Finder replaces the physical hunt when playing alone. |

### Drawing messages

Tap the pencil icon when your partner is connected to pause both games and open a drawing canvas. Draw or write a note using seven colors, an eraser and a clear tool. Send the picture manually or let it send when the 30 second drawing timer expires. Both players see the picture for 15 seconds, a BMP copy is saved on each microSD card and gameplay resumes where it stopped. The drawing feature works during the story, maps, arcade games and hunts.

### Play together

- Direct wireless pairing via ESP-NOW without a router or internet connection. CYD and WS28 can play together with matching v2.4 firmware and card content.
- Optional internet multiplayer on two WS28 boards using Wi-Fi and a shared MQTT broker. Story adventures, arcade games, drawing messages and Shadow Grid can be played remotely. Physical Signal Hunt requires the direct link.
- Each player has their own device, character, controls and screen. Story invitations, shared objectives, synchronized game states and the ability to sit out and rejoin make cooperative play flexible.
- Single player progression is supported without a partner or internet connection.

## The adventure

- Book I: The Compass That Hummed
- Book II: The Forest That Forgot
- Book III: The Clockwork Coast
- Book IV: The Railway of Forgotten Names
- Book V: The City Under the Silence
- Book VI: The Atlas of Living Lights

Six books, 36 episodes and 48 arcade games include illustrated dialogue, 36 explorable maps, different environments, music, sound effects and saved progress. Activities include Echo Current, Light Tunnel, Atlas Cipher, Echo Finder, Tide Catch, Flight Trace, Lantern Shoal, Frost Tunnel, Rope Dash and Thaw Crystal Run. In Thaw Crystal Run, two players maneuver their skimmers across the same marsh collecting crystals and avoiding hazards.

The adventure includes animated scenes, dialogue and encouragement from Dad, including spoken German vocabulary. Choose Harper Mode, Regular, Tactical or custom menu colors.

## Hardware editions

| Hardware | Features |
| --- | --- |
| CYD | ESP32-2432S028R, 2.8 inch resistive touchscreen, 16 GB FAT32 microSD, ESP-NOW direct multiplayer. |
| WS28 | Waveshare ESP32-S3-Touch-LCD-2.8 (V1 or V2, not 2.8B or 2.8C), 16 GB FAT32 microSD, enhanced graphics, 16 bit audio, ESP-NOW and optional internet multiplayer. |

A speaker is needed for sound. A single board is sufficient for solo play; two boards are needed for multiplayer.

## Arduino sketches

- [CYD: EchoSeek_Book1.ino](EchoSeek_Book1.ino)
- [WS28: EchoSeek_WS28.ino](EchoSeek_WS28.ino)

Both entry points are now v2.4.0. The individual INO files are available for viewing or download. Use the complete matching version of the Arduino folder and microSD assets to compile and play.

## Installation

1. Extract the ZIP for your hardware and read `README_START_HERE.txt` (WS28 also includes `GAME_GUIDE.txt`).
2. Open the sketch in its complete `ARDUINO` subfolder using Arduino IDE 2.x with the Espressif ESP32 board package.
3. CYD: select ESP32 Dev Module, Huge APP partition and TFT_eSPI 2.5.43. WS28: select ESP32S3 Dev Module, USB CDC On Boot enabled, 16MB flash, 16M Flash (3MB APP/9.9MB FATFS) and OPI PSRAM. No display library is required for WS28.
4. Copy `SD_CARD_ROOT/ECHOSEEK` to the root of each 16 GB FAT32 microSD card. Retain existing saves and drawings when upgrading.
5. Flash both devices with matching firmware (v2.4 for the new packages, v1.4 for the legacy packages) when playing together, select a player on each and pair them under Settings > Partner. For solo play select Play Solo.

## Gameplay gallery

| Ready to Play | Book III Library | Dad on a Story Card |
| --- | --- | --- |
| ![Ready to Play](screenshots/01-ready-to-play.png) | ![Book III Library](screenshots/02-book-iii-library.png) | ![Dad on a Story Card](screenshots/03-dad-on-a-story-card.png) |
| Tide Catch | Frost Tunnel | Flight Trace |
| ![Tide Catch](screenshots/04-tide-catch.png) | ![Frost Tunnel](screenshots/05-frost-tunnel.png) | ![Flight Trace](screenshots/06-flight-trace.png) |
| Lantern Shoal | Thaw Crystal Run | Four Skies Tunnel |
| ![Lantern Shoal](screenshots/07-lantern-shoal.png) | ![Thaw Crystal Run](screenshots/08-thaw-crystal-run.png) | ![Four Skies Tunnel](screenshots/09-four-skies-tunnel.png) |
| Light Catch | Rope Dash | Explore the Map |
| ![Light Catch](screenshots/10-light-catch.png) | ![Rope Dash](screenshots/11-rope-dash.png) | ![Explore the Map](screenshots/12-explore-the-map.png) |

Legacy gallery: version 1.4 · CYD and WS28 editions
