#include "raysprite.h"
#include "raylib.h"

RaySprite::RaySprite(float x, float y, std::optional<std::string> graphic)
    : RayObject(x, y) {
    if (graphic.has_value()) {
        loadGraphic(*graphic);
    }
}

RaySprite::~RaySprite() {
    UnloadTexture(graphic);
}

void RaySprite::loadGraphic(std::string assetPath) {
    graphic = LoadTexture(assetPath.c_str());
    this->width = graphic.width;
    this->height = graphic.height;

    TraceLog(LOG_INFO, "[raysprite] loaded graphic %s", assetPath.c_str());
}

void RaySprite::draw() {
    //DrawTexturePro(graphic, srcrec, dstrec, origin, angle, color);
    color.a = alpha;
    DrawTextureEx(graphic, (Vector2){x, y}, angle, scale, color);
}
