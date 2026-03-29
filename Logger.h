#pragma once
#include "Observe.h"
#include <iostream>

class Logger : public Observe {
public:
    void update(std::string msg) override {
        std::cout << "[Logger]: " << msg << std::endl;
    }
};