#include <libs/simple_loop/simple_loop.h>

#include <chrono>
#include <cmath>
#include <stdexcept>
#include <system_error>
#include <thread>

namespace nemoLib::simple_loop {
    Loop::~Loop() {
        stopLoop();
    }

    void Loop::startLoop() {
        if (running) {
            return;
        }
        
        running = true;

        while (running) {

        }
    }

    void Loop::stopLoop() {
        running = false;
    }

    bool Loop::isRunning() {
        return running;
    }
}