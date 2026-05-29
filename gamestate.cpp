#include "raylib.h"
#include "gamestate.hpp"
#include "menustate.hpp"
#include "uibutton.hpp"

GameState::GameState(StateManager* manager)
    : back_button("Back", 640 / 2 - 100, 480 / 2, 100, 50, RAYWHITE),
      state_manager(manager)
    {
    }

void GameState::handle_input() {
    if (back_button.is_clicked()) {
        state_manager->change_state(std::make_unique<MenuState>(state_manager));
    }
}

void GameState::render() {
    ClearBackground(GREEN);
    DrawText("Game State!", 640 / 2 - 170, 100, 50, DARKGREEN);
    back_button.render();
}

void GameState::tick(float delta_time) {
    back_button.tick();
}

void GameState::on_enter() {
}

void GameState::on_exit() {
}
