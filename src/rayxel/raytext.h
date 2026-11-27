#pragma once

#include "raylib.h"
#include "rayxel/rayobject.h"
#include <string>

class RayText: public RayObject {
    public:
        std::string text;
        Font font;
        float fontSize;
        float spacing = 1;
        Color color = WHITE;

        RayText(std::string text, float x = 0, float y = 0, float fontSize = 10, Color color = WHITE);
        //void update(float update) override;
        void draw() override;
};
