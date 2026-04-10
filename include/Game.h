#pragma once

#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include "Scene.h"

class Renderer;

class Game {
    public:
	Game(int width, int height, Renderer& renderer);

	void init();
	void processInput(GLFWwindow* window);
	void update(float deltaTime);
	void render();
	void resize(int width, int height);

    private:
	void spawnBlock();
	void createWalls();
	int screenWidth;
	int screenHeight;

	Renderer& renderer;
	Scene scene;

	float spawnTimer 	= 0.0f;
	float spawnRate 	= 1.5f;
	float blockSpeed 	= 200.0f;
	float survivalTime 	= 0.0f;

	bool gameOver = false;
};
