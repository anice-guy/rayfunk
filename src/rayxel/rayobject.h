#pragma once

class RayObject {
    public:
        float x;
        float y;
        float width;
        float height;

        RayObject(float x = 0, float y = 0, float width = 0, float height = 0);
        virtual ~RayObject();
        virtual void update(float elapsed);
        virtual void draw();

    private:
        void initVars();
};
