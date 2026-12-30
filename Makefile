CXX = g++
BIN = FlappyTriangleBirdGame
OBJ = main.o Math.o

SDL_CFLAGS := $(shell pkg-config --cflags sdl3 sdl3-ttf 2>/dev/null)
SDL_LIBS := $(shell pkg-config --libs sdl3 sdl3-ttf 2>/dev/null)

CXXFLAGS = -Os -std=gnu++11 $(SDL_CFLAGS)
LIBS = $(if $(SDL_LIBS),$(SDL_LIBS),-lSDL3_ttf -lSDL3) -lglfw -lGL -lGLEW -lm

.PHONY: all clean

all: $(BIN)

$(BIN): $(OBJ)
	$(CXX) $(OBJ) -o $(BIN) $(LIBS)

main.o: main.cpp
	$(CXX) -c main.cpp -o main.o $(CXXFLAGS)

Math.o: Math.cpp
	$(CXX) -c Math.cpp -o Math.o $(CXXFLAGS)

clean:
	rm -f $(OBJ) $(BIN)
