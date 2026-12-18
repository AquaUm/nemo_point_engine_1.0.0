#include <curl/curl.h>

#include <string>
#include <vector>
#include <atomic>
#include <queue>
#include <thread>

namespace nemoLib::libcurl {
    class HttpRequest {
        std::string baseUrl;
        std::string method = "GET";
        std::string resource;
        std::string body;
        std::vector<std::pair<std::string, std::string>> headers;
    public:
        void setBaseUrl   (std::string baseUrl){ this->baseUrl = std::move(baseUrl); }
        void setMethod    (std::string method) { this->method = std::move(method); }
        void setResource  (std::string res)    { this->resource = std::move(res); }
        void setBody      (std::string body)   { this->body = std::move(body); }
        void addHeader    (std::string head, std::string data);
        void clearHeaders ();
        void deleteHeaders(std::string head);
        bool hasHeader    (std::string head);

    };



    class HttpResponce {
        
    };



    struct Task {
        HttpRequest req;
        HttpResponce resp; 
        Task(HttpRequest request, HttpResponce responce) { this->req = request; this->resp = responce; }
        Task(HttpRequest request) { this->req = request; }
    };



    class NetworkCore {
        std::atomic<bool> runFlag = true;
        std::queue<Task> tasks;
        std::thread thread;

        void run();

    public:
        void start();
        ~NetworkCore();
    };
}