#pragma once
#include "rayxel/raystate.h"

class TestState: public RayState {
    public:
        void create() override;
        void update(float elapsed) override;
};
