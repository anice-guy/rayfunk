#include "teststate.h"
#include "raylib.h"
#include "rayxel/raysprite.h"
#include "rayxel/raystate.h"
#include "rayxel/raytext.h"

void TestState::create() {
    RaySprite* fuck = add<RaySprite>(100, 100, "assets/fuckyo.png");
    RayText* text = add<RayText>("hello from test state", 10, 200, 20, ORANGE);
}

float hi = 0.0f;
void TestState::update(float elapsed) {
    RayState::update(elapsed); // equivalent to super.update(elapsed);

    hi += elapsed;
    if (hi >= 1) {
        TraceLog(LOG_INFO, "mreowww");
        hi = 0;
    }
}
