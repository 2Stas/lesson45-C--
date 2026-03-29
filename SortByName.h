#pragma once
#include "IStrategySort.h"
#include <algorithm>

using namespace std;

class SortByName :public IStrategySort {
public:
    void sort(vector<Task>& tasks) override
    {
        std::sort(tasks.begin(), tasks.end(), [](const Task& a, const Task& b) { return a.getName() < b.getName(); });
    }
};