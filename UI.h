#pragma once
#include "Observe.h"
#include <iostream>

class UI : public Observe {
public:
    void update(std::string msg) override {
        std::cout << "[UI]: " << msg << std::endl;
    }
};