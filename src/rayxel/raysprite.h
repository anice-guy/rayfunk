#pragma once

#include "rayobject.h"
#include "raylib.h"
#include <string>
#include <optional>

class RaySprite : public RayObject {
    public:
        Texture2D graphic;
        float scale = 1;
        float angle = 0;
        Color color = WHITE;
        float alpha = 255;
        BlendMode blend = BLEND_ALPHA;

        RaySprite(float x = 0, float y = 0, std::optional<std::string> graphic = std::nullopt);
        ~RaySprite() override;
        void loadGraphic(std::string assetPath);
        void draw() override;
};
