#include <curl/curl.h>
#include <string>
#include <vector>

namespace PLUGIN_libcurl {
    
    class httpRequest {
        std::string method = "GET";
        std::string path;
        std::string body;
        std::vector<std::pair<std::string, std::string>> headers;
    public:
        void setMethod(std::string method) { this->method = method; }
        void setPath  (std::string path)   { this->path = path; }
        void setBody  (std::string body)   { this->body = body; }

        void addHeader   (std::string head, std::string data);
        void clearHeader ();
        void deleteHeader(std::string head);
        void findHeader  (std::string head);
    };
}