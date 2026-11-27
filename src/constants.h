#include "raylib.h"
#include <string>

namespace Constants {
    inline constexpr int gameWidth = 1280;
    inline constexpr int gameHeight = 720;
    inline constexpr std::string gameTitle = "rayfunk";
    inline constexpr unsigned int gameConfig = FLAG_VSYNC_HINT | FLAG_WINDOW_RESIZABLE | FLAG_WINDOW_TRANSPARENT;
    inline constexpr Color windowBgColor = {0, 0, 0, 127};
}
