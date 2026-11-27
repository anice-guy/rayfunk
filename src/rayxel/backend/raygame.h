#pragma once
#include "rayxel/raystate.h"

class RayGame {
    public:
        RayGame();
        ~RayGame();
        void run();
        void reset();
        void exit();

        template <typename T, typename... Args>
        void switchState(Args&&... args) {
            nextState = std::make_unique<T>(std::forward<Args>(args)...);
        }

    private:
            std::unique_ptr<RayState> state;
            std::unique_ptr<RayState> nextState;

};
