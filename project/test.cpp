
#include "core/aliases.h"
#include "libs/simple_loop/simple_loop.h"
#include <cstdio>
#include <string>
#include <iostream>

int num;
nl::simple_loop::Loop loop;

void looper(float delta) {
    num++;
    if (num >= 5) {
        int bars = static_cast<int>(loop.getFPS() / 5);

        printf(" %.2f FPS\n", loop.getFPS());
        num = 0;
        loop.stopLoop();
    }
}

int main() {
    loop.setCallback(looper);
    for(int id = 1; id < 100; id += 1) {
        loop.setMaxFPS(id);
        loop.startLoop();
    }
    return 0;
}