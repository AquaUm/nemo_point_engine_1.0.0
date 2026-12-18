#include <core/math.h>
#include <utility>
#include <string>
#include <deque>
#ifdef _WIN32
    #include <windows.h>
#else
    #include <sys/ioctl.h>
    #include <unistd.h>
#endif

namespace nemoCore::logger {
    enum class EngineLogType{INFO, WARN, EROR, FATL};
    enum class EngineLogCategory{DATA, SOUND, GRAPHIC, INPUT, LOGIC, CORE, OTHER, NO_CATEGORY};

    struct EngineLog {
        std::string log;
        EngineLogType type;
        EngineLogCategory category;
        std::string subcategory; 
    };

    std::deque engineLogs;
    int maxSize = 20;
    
    math::Vec2 getTerminalSize();

    void sendEngineLog(EngineLog log);
    
    void sendEngineLog(EngineLogType type, const std::string& message, EngineLogCategory category, const std::string& subCategory);
    void sendEngineLog(EngineLogType type, const std::string& message, EngineLogCategory category);
    void sendEngineLog(EngineLogType type, const std::string& message);
}