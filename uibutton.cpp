#include "raylib.h"
#include "uibutton.hpp"

void UIButton::tick() {
    this->mouse_pos = GetMousePosition();
    Rectangle bounds = {
        this->x,
        this->y,
        this->width,
        this->height
    };
    Rectangle mouse_bounds = {
        this->mouse_pos.x,
        this->mouse_pos.y,
        10,
        10
    };
    DrawRectangle(mouse_bounds.x, mouse_bounds.y, mouse_bounds.width, mouse_bounds.height, RED);
    if (CheckCollisionRecs(bounds, mouse_bounds) && IsMouseButtonPressed(MOUSE_LEFT_BUTTON)) {
        has_been_clicked = true;
    } else {
        has_been_clicked = false;
    }
}

void UIButton::render() {
    // Background rectangle
    DrawRectangle(this->x, this->y, this->width + 25, this->height + 25, BLACK);
    // Foreground rectangle
    DrawRectangle(this->x + 5, this->y + 5, this->width + 10, this->height + 10, this->colour);
    // Foreground text
    DrawText(this->text.c_str(), this->x + 40, this->y + 30, 25, BLACK);
}

void UIButton::set_text(std::string text) {
    this->text = text;
}

bool UIButton::is_clicked() {
    return this->has_been_clicked;
}

Vector2 UIButton::get_mouse_pos() {
    return this->mouse_pos;
}
