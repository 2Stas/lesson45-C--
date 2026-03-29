#pragma once
#include "Observe.h"
#include <iostream>

class Sender : public Observe {
public:
    void update(std::string msg) override {
        std::cout << "[Send]: " << msg << std::endl;
    }
};