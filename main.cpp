#include <iostream>
#include "raylib.h"

#include "state.hpp"
#include "gamestate.hpp"
#include "menustate.hpp"
#include "uibutton.hpp"
#include "statemanager.hpp"

#define WINDOW_WIDTH 640
#define WINDOW_HEIGHT 480

int main(void) {
    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "Game State Test");
    SetTargetFPS(60);

    StateManager state_manager;
    state_manager.change_state(std::make_unique<MenuState>(&state_manager));
    
    while (!WindowShouldClose()) {
        float delta_time = GetFrameTime();
        state_manager.handle_input();
        state_manager.tick(delta_time);
        BeginDrawing();
            ClearBackground(BLACK);
            state_manager.render();
        EndDrawing();
    }

    CloseWindow();
    return EXIT_SUCCESS;
}
