#pragma once

#include <functional>

namespace nemoLib::simple_loop {
    class Loop {
    public:
        using CallbackFunction = std::function<void(float delta)>;

        Loop(float maxFPS, CallbackFunction callback);
        Loop(CallbackFunction callback);
        Loop() = default;
        ~Loop();

        void setCallback(CallbackFunction callback) { this->callback = callback; }
        void setMaxFPS(float maxFPS) { this->maxFPS = maxFPS; minFT = 1.0f / maxFPS; }
        float getFPS() const { return FPS; }
        float getFT() const { return FT; }
        float getMinFT() const { return minFT; }
        float getMaxFPS() const { return maxFPS; }

        void startLoop();
        void stopLoop();
        bool isRunning();



    private:
        bool running = false;
        float maxFPS    = 100.0f;
        float minFT     = 0.01f;
        double FT        = 0.0f;
        float FPS       = 0.0f;
        CallbackFunction callback;
    };
}