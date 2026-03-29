#pragma once
#include <vector>
#include "Task.h"


class IStrategySort {
public:
    virtual void sort(std::vector<Task>& tasks) = 0;
    virtual ~IStrategySort() {}
};