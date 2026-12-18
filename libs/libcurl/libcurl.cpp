#include "libcurl.h"

#include <thread>
#include <atomic>
namespace nemoLib::libcurl {
    void NetworkCore::run() {
        while (runFlag) {
            printf("_");
        }
    }

    void NetworkCore::start() {
        thread = std::thread(&NetworkCore::run, this); 
    }

    NetworkCore::~NetworkCore() {
        runFlag = false;
        if (thread.joinable()) {
            thread.join();
        }
    }
}