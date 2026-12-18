#include "libs/libcurl/libcurl.h"
#include <cstdio>

int main() {
    nemoLib::libcurl::NetworkCore networkCore;
    networkCore.start();
    while(true) {
        printf("-");
    }
    return 0;
}