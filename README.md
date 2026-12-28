# ECHO//SEEK: Atlas of Lost Lights

A family adventure and wireless multiplayer game for ESP32 CYD and Waveshare WS28 touchscreen boards. Play together on two handheld devices or explore the entire adventure on one.

![ECHO//SEEK: Atlas of Lost Lights — maps and arcade games from Books I–VI](screenshots/echo-seek-overview.webp)

I originally developed ECHO//SEEK for my daughter and me to play together. It combines actual hide and seek, illustrated storytelling, cooperative exploration, puzzles, arcade games and creative messaging. The idea is to encourage curiosity, clever problem solving and cooperation while exploring the gaming and wireless capabilities of inexpensive ESP32 boards.

Created by Johannes Kohler.

## Version 2.13.1 | Books I–IX

ECHO//SEEK now includes the complete nine book adventure, from the first Compass episode to the final homecoming. Both hardware editions have matching v2.13.1 source and complete microSD content.

- Nine books, 54 episodes and 54 explorable maps, with illustrated storytelling, spoken German vocabulary and book specific environments.
- Single player and cooperative two player adventure, shared exploration, puzzles, collectibles and arcade challenges.
- Expanded arcade visuals, animation and book specific sound effects; painted wardens and boss encounters; Cipher Break, Bell Accord, Lantern Rally and other arcade games.
- Echo Shell: explore the echo side of a map, collect stamps and rejoin a partner without changing the main story.
- Draw Together and drawing messages, with no cooldown between completed drawings.
- Signal Hunt: real world radio hide and seek with tricks and moves at every difficulty.
- Shadow Grid: competitive virtual hide and seek.
- 140 songs on each complete microSD card, including original themes and credited arrangements; WS28 includes 16 bit audio as well as the 8 bit set.
- Improved SD card and music status, startup retries and automatic recovery from interrupted music playback.

## Download v2.13.1

Download the complete package for your board. Each includes the correct Arduino sketch folder, all supporting files, full microSD content and player guides and installation instructions.

| Edition | Complete package |
| --- | --- |
| CYD · ESP32-2432S028R | [Download CYD (78.2 MiB)](https://github.com/jheinrichk/ECHO-SEEK-CYD/releases/download/v2.13.1/ECHOSEEK_Books_1_to_9_v2131_CYD_Complete.zip) |
| Waveshare WS28 · ESP32-S3-Touch-LCD-2.8 | [Download WS28 (385.7 MiB)](https://github.com/jheinrichk/ECHO-SEEK-CYD/releases/download/v2.13.1/ECHOSEEK_Books_1_to_9_v2131_WS28_Complete.zip) |

[Version 2.13.1 release notes](https://github.com/jheinrichk/ECHO-SEEK-CYD/releases/tag/v2.13.1)

Use the entire matching package, not only the INO file. Replace the older card content with the supplied complete card files, retaining personal saves and drawings. For the best multiplayer experience, update both boards.

## Gameplay modes

| Mode | What you can do |
| --- | --- |
| Story adventure | Explore 54 episodes across nine books, read illustrated story cards, solve puzzles, discover characters and collect artifacts. Two players can navigate the same maps, share collectibles, operate switches and progress together. |
| Signal Hunt | Real world hide and seek using signal strength between nearby devices. One player hides while the other follows radio clues and enters the capture code. The hider can use tricks and moves at every difficulty. Direct radio only. |
| Shadow Grid | Competitive virtual hide and seek. One player is the Hunter and the other the Ghost. Use scanning, cameras, locks, decoys, vents and dashes to outsmart your opponent. |
| Arcade | Play book specific arcade challenges, including shooters, tunnels, racing, rhythm and cipher puzzles. Unlock replay and keep best scores. Some games synchronize the playfield while others use separate screens and shared objectives. |
| Draw Together | Draw simultaneously on a shared canvas, exchange creative messages and save drawings. Also available in solo mode. |
| Play Solo | Complete the whole adventure on a single device without a partner or internet connection. |

### Drawing messages

Tap the pencil icon when your partner is connected to start a drawing break. Draw or write a message, share it with your partner and return to the game. Draw Together also supports simultaneous collaborative drawing. Version 2.13.1 removes the cooldown after a completed drawing, so players can send another once the previous picture has left the screen.

### Play together

- Direct wireless pairing via ESP-NOW without a router or internet connection. CYD and WS28 can play together by radio.
- Optional internet multiplayer on two WS28 boards using Wi-Fi and a shared MQTT broker. The WS28 package includes the PC broker and sample network configuration. Physical Signal Hunt requires the direct radio link.
- Each player has their own board, character and controls. Shared objectives, synchronized game states, sit out and rejoin options make cooperative play flexible.
- The Echo Shell offers separate paths on the echo side of the map and a way to reunite without changing the main story.

## The adventure

- Book I: The Compass That Hummed
- Book II: The Forest That Forgot
- Book III: The Clockwork Coast
- Book IV: The Railway of Forgotten Names
- Book V: The City Under the Silence
- Book VI: The Atlas of Living Lights
- Book VII: The Sea Above the Stars
- Book VIII: The Garden of Borrowed Tomorrows
- Book IX: The Heart of Every Horizon

Nine books introduce new locations, puzzles, music and German expressions as Harper and Dad progress through the adventure. Arcade challenges, illustrated story cards, spoken German dialogue and artwork accompany each region.

## Hardware editions

| Hardware | Features |
| --- | --- |
| CYD | ESP32-2432S028R, 2.8 inch resistive touchscreen, FAT32 microSD with at least 120 MB free, 8 bit music, ESP-NOW direct multiplayer. |
| WS28 | Waveshare ESP32-S3-Touch-LCD-2.8 (V1 or V2, not 2.8B or 2.8C), FAT32 microSD with at least 450 MB free, enhanced graphics, 16 bit music, ESP-NOW and optional internet multiplayer. |

A small speaker is needed for sound. One board is sufficient for solo play; each player needs their own board for multiplayer.

## Arduino sketches

- [CYD: EchoSeek_Book1.ino](EchoSeek_Book1.ino)
- [WS28: EchoSeek_WS28.ino](EchoSeek_WS28.ino)

Both entry points match the v2.13.1 packages. Use the complete Arduino folder and microSD assets from the release to compile and play; the individual INO files alone are not complete sketches.

## Installation

1. Extract the complete ZIP matching your hardware. Read `00_START_HERE.txt` first, followed by `docs/GAME_GUIDE.txt`. WS28 online play is covered in `docs/ONLINE_TWO_PLAYER.txt`.
2. Open the corresponding sketch in its complete `ARDUINO` subfolder using Arduino IDE 2.x and the Espressif ESP32 board package (3.3.x or 4.0.x).
3. CYD: select ESP32 Dev Module, Huge APP (3MB No OTA/1MB SPIFFS) and TFT_eSPI 2.5.43. Keep the included `tft_setup.h` next to the INO.
4. WS28: select ESP32S3 Dev Module, USB CDC On Boot enabled, 16MB flash, 16M Flash (3MB APP/9.9MB FATFS) and OPI PSRAM. No separate display library is needed.
5. Copy `SD_CARD_ROOT/ECHOSEEK` to the root of the FAT32 microSD card, merging and replacing game files while preserving existing saves, drawings and personal `net.txt` on WS28.
6. Flash the board, start the game and select CARD on the main menu. Look for SONGS M123456789 and MUSIC: PLAYS. Pair two devices under Settings > Partner or choose Play Solo.

## Gameplay gallery

Screenshots from the supplied v2.4 overview (Books I–VI). The current release includes all nine books.

### Explore the maps

| Book I · Willow Roots | Book II · Silverbank | Book III · Blossom Boardwalk |
| --- | --- | --- |
| ![Book I: Willow Roots](screenshots/map-01-book-i-willow-roots.png) | ![Book II: Silverbank](screenshots/map-02-book-ii-silverbank.png) | ![Book III: Blossom Boardwalk](screenshots/map-03-book-iii-blossom-boardwalk.png) |
| Book IV · Viaduct Gate | Book V · Lift Court | Book VI · Gallery Door |
| ![Book IV: Viaduct Gate](screenshots/map-04-book-iv-viaduct-gate.png) | ![Book V: Lift Court](screenshots/map-05-book-v-lift-court.png) | ![Book VI: Gallery Door](screenshots/map-06-book-vi-gallery-door.png) |
| Book I · Canyon Rim | Book II · Lantern Shrine | Book III · Observatory Steps |
| ![Book I: Canyon Rim](screenshots/map-07-book-i-canyon-rim.png) | ![Book II: Lantern Shrine](screenshots/map-08-book-ii-lantern-shrine.png) | ![Book III: Observatory Steps](screenshots/map-09-book-iii-observatory-steps.png) |
| Book IV · Lift Landing | Book V · Letter Hall | Book VI · Brass Hall |
| ![Book IV: Lift Landing](screenshots/map-10-book-iv-lift-landing.png) | ![Book V: Letter Hall](screenshots/map-11-book-v-letter-hall.png) | ![Book VI: Brass Hall](screenshots/map-12-book-vi-brass-hall.png) |

### Arcade games

| Book I · Rhythm Relay | Book III · Tide Catch | Book III · Frost Tunnel |
| --- | --- | --- |
| ![Book I: Rhythm Relay](screenshots/arcade-13-book-i-rhythm-relay.png) | ![Book III: Tide Catch](screenshots/arcade-14-book-iii-tide-catch.png) | ![Book III: Frost Tunnel](screenshots/arcade-15-book-iii-frost-tunnel.png) |
| Book III · Lantern Shoal | Book II · Name Catch Finale | Book V · Four Skies Tunnel — Hyper Mode |
| ![Book III: Lantern Shoal](screenshots/arcade-16-book-iii-lantern-shoal.png) | ![Book II: Name Catch Finale](screenshots/arcade-17-book-ii-name-catch-finale.png) | ![Book V: Four Skies Tunnel — Hyper Mode](screenshots/arcade-18-book-v-four-skies-tunnel-hyper-mode.png) |
| Book III · Flight Trace | Book I · Gear Run | Book III · Thaw Crystal Run |
| ![Book III: Flight Trace](screenshots/arcade-19-book-iii-flight-trace.png) | ![Book I: Gear Run](screenshots/arcade-20-book-i-gear-run.png) | ![Book III: Thaw Crystal Run](screenshots/arcade-21-book-iii-thaw-crystal-run.png) |
| Book II · Echo Fishing | Book I · Quiet Between the Notes | Book V · Four Skies Tunnel |
| ![Book II: Echo Fishing](screenshots/arcade-22-book-ii-echo-fishing.png) | ![Book I: Quiet Between the Notes](screenshots/arcade-23-book-i-quiet-between-the-notes.png) | ![Book V: Four Skies Tunnel](screenshots/arcade-24-book-v-four-skies-tunnel.png) |
| Book VI · The Grove's Breath | Book II · Current Sort | Book III · Clockmaker's Accord |
| ![Book VI: The Grove's Breath](screenshots/arcade-25-book-vi-the-groves-breath.png) | ![Book II: Current Sort](screenshots/arcade-26-book-ii-current-sort.png) | ![Book III: Clockmaker's Accord](screenshots/arcade-27-book-iii-clockmakers-accord.png) |
| Book II · Memory Ferry | Book IV · Lumi's Bell | Book I · Lantern Dash — Ember Pipe (Smooth Wall) |
| ![Book II: Memory Ferry](screenshots/arcade-28-book-ii-memory-ferry.png) | ![Book IV: Lumi's Bell](screenshots/arcade-29-book-iv-lumis-bell.png) | ![Book I: Lantern Dash — Ember Pipe (Smooth Wall)](screenshots/arcade-30-book-i-lantern-dash-ember-pipe-smooth-wall.png) |
