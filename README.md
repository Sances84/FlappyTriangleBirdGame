# Flappy Triangle Bird Game
After a month of development, i decided to upload my personal game project called Flappy Triangle Bird Game.

It is a clone to the famous 2014 game Flappy Bird.

Also this repository is mirrored to [codeberg repository](https://codeberg.org/Sances84/FlappyTriangleBirdGame), which can be readable to users who migrated to Codeberg, but this repository should be still maintained and changed under GitHub platform.

**Disclaimer: Source code of this game is AI-assisted unless otherwise specified with commentary inside game code.**

Also, it is GPL3 licensed so as of upload. Free to use under some conditions written in this license.

Pull requests and issues are welcome in to contribute to the game.

The game is possible to port into other OS using own makefile into it.

Please do pull requests if you want to give the repository have some ports of game into other devices.

# History of development of game
October 27, 2026 - start of development, planning to make a platformer genre videogame, but i decided workaround to just make flappy bird game clone easier than the platformer, and this is how in commit history was written "Platformer" name of project.

I used Viktor Shitov's russian book called "C++ for beginners" to develop it, so this is why IDE software that i use is Dev C++ following by this book.

AI GPT-Luna series helped to migrate it in SDL, forced after at October 30, 2026 when i initialized repository of the game then to record history in.

As of 26 October, 2026, i decided to give access to reuse it under credit, play, or modify source code of this game as FOSS into platform called Github.

# FOSS software used

- SDL 3.4.18.0
- SDL_ttf 3.2.2.0

Note: all DLL files on this repository are have stripped stuff for optimization leaving original functionality, but impossible to debug the game's running SDL. Please download original DLL instead under these versions, if you want to debugging more onto the game's SDL.

# How to build this game in Linux

As checked in Linux Mint, you are can build it easy as possible. The single Makefile is AI-assisted (by Gemini 3.5 Flash Lite model).

You are should need an full toolkit like GCC, SDL3 libraries and etc. to build the game

Guidance:

 1. Run `make` on terminal.
 2. And then click on executable in file explorer of linux mint which is called "FlappyTriangleBirdGame", or just type `./FlappyTriangleBirdGame` on terminal.
 3. Hooray! You have got linux build of this game. Now enjoy to play it in another operating system.
