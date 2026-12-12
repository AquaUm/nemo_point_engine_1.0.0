#include <core/logger/logger.h>

#include <core/math.h>
#include <utility>
#include <string>

#ifdef _WIN32
    #include <windows.h>
#else
    #include <sys/ioctl.h>
    #include <unistd.h>
#endif

namespace core_logger {
    math::Vec2 getTerminalSize() {
        int width = 80;
        int height = 24;

    #ifdef _WIN32
        CONSOLE_SCREEN_BUFFER_INFO csbi;
        if (GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE), &csbi)) {
            width = csbi.srWindow.Right - csbi.srWindow.Left + 1;
            height = csbi.srWindow.Bottom - csbi.srWindow.Top + 1;
        }
    #else
        struct winsize w;
        if (ioctl(STDOUT_FILENO, TIOCGWINSZ, &w) == 0) {
            width = w.ws_col;
            height = w.ws_row;
        }
    #endif

        return math::Vec2{width, height};
    }

    void sendEngineLog(EngineLog log) {
        engineLogs.push_back(log);
        while (engineLogs.size() > maxSize) {
            engineLogs.pop_front();
        }
    }
    
    void sendEngineLog(EngineLogType type, const std::string& message, EngineLogCategory category, const std::string& subCategory) {
        sendEngineLog(EngineLog{message, type, category, subCategory});
    }
    void sendEngineLog(EngineLogType type, const std::string& message, EngineLogCategory category) {
        sendEngineLog(EngineLog{message, type, category, "no category"});
    }
    void sendEngineLog(EngineLogType type, const std::string& message) {
        sendEngineLog(EngineLog{message, type, EngineLogCategory::NO_CATEGORY, "no category"});
    }
}