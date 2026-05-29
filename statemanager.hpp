#pragma once

#include <memory>
#include "state.hpp"

class StateManager {
    
    public:
        void change_state(std::unique_ptr<State> new_state);

        void handle_input();
        void tick(float delta_time);
        void render();

    private:
        std::unique_ptr<State> current_state;

};
