#include <functional>

namespace nemoLib::simple_loop {
    class Loop {
    public:
        using CallbackFunction = std::function<void(float delta)>;

         Loop(bool isDynamic, CallbackFunction function);
        ~Loop();

        void setCallback(CallbackFunction callback) { this->callback = callback; }

        float getFPS() const { return FPS; }

        void startLoop();
        void stopLoop();
        bool isRunning();



    private:
        
        bool dynamic = true;
        float maxFT = 30.0f;
        float FT = 0.0f;
        float FPS = 0.0f;
        CallbackFunction callback;
    };
}