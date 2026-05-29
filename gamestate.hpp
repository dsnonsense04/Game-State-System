#pragma once

#include "state.hpp"
#include "uibutton.hpp"
#include "statemanager.hpp"
#include <iostream>

class GameState : public State {

    public:
        GameState(StateManager* manager);

        void handle_input() override;
        void tick(float delta_time) override;
        void render() override;
        void on_enter() override;
        void on_exit() override;

    private:
        UIButton back_button;
        StateManager* state_manager;

};
