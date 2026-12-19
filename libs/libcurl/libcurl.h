#include <curl/curl.h>

#include <curl/curl.h>

#include <string>
#include <vector>
#include <atomic>
#include <queue>
#include <thread>
namespace nemoLib::libcurl {
    struct HttpRequest {
        std::string baseUrl;
        std::string method = "GET";
        std::string resource;
        std::string body;
        std::vector<std::pair<std::string, std::string>> headers;

        bool hasHeader    (std::string head);

    };



    struct HttpResponse {
        std::string body;
        std::string statusCode;
        std::string curlCode;
    };



    class NetworkCore {
    public:
        void start();
        ~NetworkCore();
    private:
        CURLM* multi = curl_multi_init();
        std::atomic<bool> runFlag = true;
        std::thread thread;

        void run();
        void send(Task &task);
        static size_t writeCallback(char *ptr, size_t size, size_t nmemb, void *userdata);
    };
}