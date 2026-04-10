CXX      = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2

# Includes
INCLUDES = -Iinclude \
           -Iengine/include \
           -I/usr/include

# Libraries
LIBS = -lglfw -lGL -ldl -lm

# Engine sources (from submodule)
ENGINE_SRC = engine/src/GameObject.cpp \
             engine/src/Scene.cpp \
             engine/src/Renderer.cpp \
             engine/src/CollisionSystem.cpp \
             engine/glad.c

# Game sources
GAME_SRC = src/main.cpp \
           src/Game.cpp

ALL_SRC  = $(ENGINE_SRC) $(GAME_SRC)

TARGET = block-dodger

all: $(TARGET)

$(TARGET):
	$(CXX) $(CXXFLAGS) $(INCLUDES) $(ALL_SRC) $(LIBS) -o $(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all clean
