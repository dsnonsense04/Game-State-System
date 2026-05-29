#pragma once

#include "raylib.h"
#include <string>

class UIButton {

    public:
        UIButton(std::string text, int x, int y, int width, int height, Color colour)
            : text(text), x(x), y(y), width(width), height(height), colour(colour) {
                this->mouse_pos = GetMousePosition();
                has_been_clicked = false;
            }

        void render();
        void tick();
        void set_text(std::string text);
        
        bool is_clicked();
        Vector2 get_mouse_pos();

    private:
        std::string text;
        int x; int y;
        Vector2 mouse_pos;
        int width;
        int height;
        Color colour;
        bool has_been_clicked;

};
