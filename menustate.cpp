#include <iostream>
#include "raylib.h"
#include "uibutton.hpp"
#include "menustate.hpp"
#include "gamestate.hpp"

MenuState::MenuState(StateManager* manager) 
    : play_button("Play", 640 / 2 - 100, 480 / 2, 100, 50, RAYWHITE),
      quit_button("Quit", 640 / 2 - 100, 480 / 2 + 100, 100, 50, RAYWHITE),
      state_manager(manager)
{
}

void MenuState::handle_input() {
    if (quit_button.is_clicked()) {
        CloseWindow();
        exit(EXIT_SUCCESS);
    }
    if (play_button.is_clicked()) {
        state_manager->change_state(std::make_unique<GameState>(state_manager));
    }
}

void MenuState::render() {
    ClearBackground(BLUE);
    DrawText("Main Menu!", 640 / 2 - 170, 100, 50, DARKBLUE);
    play_button.render();
    quit_button.render();
}

void MenuState::tick(float delta_time) {
    play_button.tick();
    quit_button.tick();
}

void MenuState::on_exit() {
}

void MenuState::on_enter() {
}
