#include "rayobject.h"

RayObject::RayObject(float x, float y, float width, float height)
    : x(x), y(y), width(width), height(height) {
    initVars();
}

RayObject::~RayObject() { }

void RayObject::update(float elapsed) { }

void RayObject::draw() { }

void RayObject::initVars() {
    // unimplemented
}
