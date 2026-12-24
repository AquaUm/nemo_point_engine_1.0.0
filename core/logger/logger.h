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
    enum class Type{INFO, WARN, EROR, FATL};


    enum class Category{CORE, LIB, NO_CATEGORY};


    struct EngineLog {
        std::string log;
        Type        type;
        Category    category;
        std::string subcategory; 
    };


    std::deque engineLogs;
    int maxSize = 20;
    
    nemoCore::math::Vec2 getTerminalSize();

    void sendEngineLog(EngineLog log);
    void sendEngineLog(Type type, const std::string& message, Category category, const std::string& subCategory);
    void sendEngineLog(Type type, const std::string& message, Category category);
    void sendEngineLog(Type type, const std::string& message);
}

namespace ncLog = nemoCore::logger;
