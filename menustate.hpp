#pragma once

#include "state.hpp"
#include "uibutton.hpp"
#include "statemanager.hpp"
#include <iostream>

class MenuState : public State {

    public:
        MenuState(StateManager* manager);

        void handle_input() override;
        void tick(float delta_time) override;
        void render() override;

        void on_enter() override;
        void on_exit() override;

    private:
        StateManager* state_manager;
        UIButton play_button;
        UIButton quit_button;

};
