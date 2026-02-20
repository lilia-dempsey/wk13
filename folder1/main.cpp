#include <iostream>
#include "system.h"

int main() {
    System mySystem(100, 20.0, 0.5, 0.1, 1234);
    mySystem.randomStart();
    mySystem.saveConfig("init.conf");
    std::string root = "frames/frame";
    for (int i = 0; i < 500; i++){
        mySystem.updateRule();
        if (i % 10 == 0){
            mySystem.saveConfig(root + std::to_string(i));
        }
    }
    return 0;
}
