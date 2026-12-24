
#include "core/aliases.h"
#include "libs/simple_loop/simple_loop.h"
#include <cstdio>
#include <string>
#include <iostream>
int num;
float lastDelta;
nl::simple_loop::Loop loop;

void looper(float delta) {
    num++;
    if (num > 100) {
        printf((std::to_string(loop.getFPS()) + "fps\n").c_str());
        num = 0;
    }
}

int main() {
    loop.setCallback(looper);
    loop.setMaxFPS(1000);
    loop.startLoop();
    return 0;
}