#include <libs/simple_loop/simple_loop.h>

#include <chrono>
#include <cmath>
#include <stdexcept>
#include <system_error>
#include <thread>

namespace nemoLib::simple_loop {
    Loop::Loop(float maxFPS, CallbackFunction callback) {
        this->maxFPS = maxFPS;
        this->minFT = 1.0f / maxFPS;
        this->callback = callback;
    }

    Loop::Loop(CallbackFunction callback) {
        this->callback = callback;
        this->maxFPS = 64.0;
        this->minFT = 1.0f / maxFPS;
    }

    Loop::~Loop() {
        stopLoop();
    }

    void Loop::startLoop() {
        if (running) {
            return;
        }

        if (!std::isfinite(maxFPS) || maxFPS <= 0.0f) {
            throw std::invalid_argument("maxFPS must be finite and greater than zero");
        }

        running = true;

        using Clock = std::chrono::steady_clock;
        Clock::time_point previousFrame = Clock::now();

        while (running) {
            const Clock::time_point frameStart = Clock::now();
            FT = std::chrono::duration<double>(frameStart - previousFrame).count();
            previousFrame = frameStart;
            FPS = FT > 0.0f ? 1.0f / FT : 0.0f;

            callback(FT);

            const Clock::time_point frameEnd = Clock::now();
            const Clock::duration targetDuration =std::chrono::duration_cast<Clock::duration>(std::chrono::duration<double>(minFT));

            if (running) {
                if ((frameEnd - frameStart) < targetDuration) {
                    std::this_thread::sleep_until(frameStart + targetDuration);
                }
            }
        }
    }

    void Loop::stopLoop() {
        running = false;
    }

    bool Loop::isRunning() {
        return running;
    }
}