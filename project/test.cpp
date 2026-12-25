
#include "core/aliases.h"
#include "libs/simple_loop/simple_loop.h"
#include <cstdio>
#include <string>
#include <iostream>

nl::simple_loop::Loop loop;

void looper(float delta) {
    printf((std::to_string(delta) + "fps\n").c_str());
    printf((std::to_string(loop.getMinFT()) + "minFT\n").c_str());
    printf("\n");
}

int main() {
    loop.setCallback(looper);
    loop.setMaxFPS(100);
    loop.startLoop();
    return 0;
}