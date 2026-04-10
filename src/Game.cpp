#include "Game.h"
#include "GameObject.h"
#include "Renderer.h"
#include "CollisionSystem.h"
#include <cstdlib>
#include <ctime>
#include <iostream>

CollisionSystem collisionSystem;

Game::Game(int width, int height, Renderer& renderer)
    : screenWidth(width), screenHeight(height), renderer(renderer)
{}

void Game::init() {
    createWalls();

    srand(static_cast<unsigned>(time(nullptr)));

    GameObject& player = scene.createObject();
    
    player.tag = Tag::Player;
    player.transform.position = {(float)screenWidth-((float)screenWidth/2), 50.0f};
    player.transform.size = {50.0f, 50.0f};
    player.body.speed = 300.0f;
    player.isStatic = false;

}

void Game::createWalls() {
    GameObject& leftWall = scene.createObject();
    leftWall.tag = Tag::Wall;
    leftWall.transform.position = {0, 0};
    leftWall.transform.size = {0, (float)screenHeight};
    leftWall.isStatic = true;

    GameObject& rightWall = scene.createObject();
    rightWall.tag = Tag::Wall;
    rightWall.transform.position = {(float)screenWidth, 0};
    rightWall.transform.size = {0, (float)screenHeight};
    rightWall.isStatic = true;

    GameObject& topWall = scene.createObject();
    topWall.tag = Tag::Wall;
    topWall.transform.position = {0, (float)screenHeight};
    topWall.transform.size = {(float)screenWidth, 0};
    topWall.isStatic = true;

    GameObject& bottomWall = scene.createObject();
    bottomWall.tag = Tag::Wall;
    bottomWall.transform.position = {0, 0};
    bottomWall.transform.size = {(float)screenWidth, 0};
    bottomWall.isStatic = true;

    GameObject& floor = scene.createObject();
    floor.tag = Tag::Wall;
    floor.transform.position = {0,25.0f};
    floor.transform.size = {(float)screenWidth, 50.0f};
    floor.isStatic = true;
}


void Game::spawnBlock() {
    // TODO: create a wall tagged block at a reandom x at the top of the screen with gravity
}

void Game::processInput(GLFWwindow* window) {
    // TODO: move player left/right with A/D
    //       block input if gameOver
}

void Game::update(float deltaTime) {
    if (gameOver) return;

    survivalTime += deltaTime;

    // TODO: tick spawnTimer, call spawnBlock() when it fires
    // TODO: increase blockSpeed and decrease spawnRate over time
    // TODO: mark blocks isAlive = false when they fall off screen
    // TODO: check collisions — if player hit, set gameOver = true

    scene.update(deltaTime);
    collisionSystem.checkCollisions(scene);
}

void Game::render() {
    for (const auto& obj : scene.objects)
        renderer.draw(obj);

    // TODO: print score to terminal for now (no text rendering yet)
}

void Game::resize(int width, int height) {
    screenWidth  = width;
    screenHeight = height;
    renderer.resize(width, height);
}
