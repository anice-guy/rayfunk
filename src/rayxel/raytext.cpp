#include "raytext.h"
#include "raylib.h"

RayText::RayText(std::string text, float x, float y, float fontSize, Color color)
    : RayObject(x, y), text(text), font(GetFontDefault()), fontSize(fontSize), color(color) { }

void RayText::draw() {
    DrawTextEx(font, text.c_str(), (Vector2){x, y}, fontSize, spacing, color);
}
