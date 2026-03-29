#pragma once
#include "IStrategySort.h"
#include <algorithm>

using namespace std;

class SortByPriority :public IStrategySort {
public:
    int convertInNumber(string type) {
        if (type == "Low") return 1;
        else if (type == "Normal") return 2;
        else if (type == "High") return 3;
        else return 0;
    }

    void sort(vector<Task>& tasks) override
    {
        std::sort(tasks.begin(), tasks.end(), [&](const Task& a, const Task& b) { return convertInNumber(a.getPriority()) < convertInNumber(b.getPriority()); });
    }
};