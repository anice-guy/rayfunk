#include "rayfunk/states/teststate.h"
#include "raylib.h"
#include "rayxel/backend/raygame.h"
#include "constants.h"

// Initialize the vidyagame
RayGame::RayGame() {
    SetConfigFlags(Constants::gameConfig);
    InitWindow(Constants::gameWidth, Constants::gameHeight, Constants::gameTitle.c_str());
    switchState<TestState>();
}

// KILL the vidyagame
RayGame::~RayGame() {
    state.reset();
    nextState.reset();
    CloseWindow();
}

// Update loop and stuffs
void RayGame::run() {
    while (!WindowShouldClose()) {
        if (nextState) {
            state = std::move(nextState);   // old state is destroyed here
            state->create();
        }

        if (state) state->update(GetFrameTime());

        BeginDrawing();
        ClearBackground(Constants::windowBgColor);
        if (state) state->draw();
        EndDrawing();

    }
}
