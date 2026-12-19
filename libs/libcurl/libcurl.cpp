#include "libcurl.h"

#include <curl/curl.h>

#include <string>
#include <thread>
#include <atomic>
namespace nemoLib::libcurl {
    struct Task {
    public:
        HttpRequest  request;
        HttpResponse responceBuf;
        HttpResponse** responceSlot; 

        CURL* curlEasy = curl_easy_init();
        curl_slist* headers = nullptr;

        Task(HttpRequest request, HttpResponse** responceSlot) { this->request = request; this->responceSlot = responceSlot; }
    };



    void NetworkCore::run() {
        while (runFlag) {
            printf("_");
        }
    }

    // void NetworkCore::send(Task &task) {

    // }

    // size_t nemoLib::libcurl::writeCallback(char *ptr, size_t size, size_t nmemb, void *userdata) {

    // }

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