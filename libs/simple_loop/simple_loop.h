#pragma once

#include <functional>

namespace nemoLib::simple_loop {
    class Loop {
    public:
        using CallbackFunction = std::function<void(float delta)>;

        Loop(bool isPhysics, float maxFPS, CallbackFunction callback);
        Loop(bool isPhysics, CallbackFunction callback);
        ~Loop();

        void setIsPhysics(bool is) { isPhysics = is; }
        void setCallback(CallbackFunction callback) { this->callback = callback; }
        void setMaxFPS(float maxFPS) { this->maxFPS = maxFPS; minFT = 1.0f / maxFPS; }
        float getFPS() const { return FPS; }

        void startLoop();
        void stopLoop();
        bool isRunning();



    private:
        bool running = false;
        bool isPhysics = false;
        float maxFPS    = 100.0f;
        float minFT     = 0.01f;
        float FT        = 0.0f;
        float FPS       = 0.0f;
        CallbackFunction callback;
    };
}