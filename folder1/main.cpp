#include <iostream>
#include "system.h"

int main() {
    System mySystem(100, 20.0, 0.5, 0.1, 1234);
    mySystem.randomStart();
    mySystem.saveConfig("init.conf");
    return 0;
}
