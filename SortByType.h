#pragma once
#include "IStrategySort.h"
#include <algorithm>

using namespace std;

class SortByType :public IStrategySort {
public:

    int convertInNumber(string type) {
        if (type == "Type1") return 1;
        else if (type == "Type2") return 2;
        else if (type == "Type3") return 3;
        else return 0;
    }

    void sort(vector<Task>& tasks) override
    {
        std::sort(tasks.begin(), tasks.end(), [&](const Task& a, const Task& b) { return convertInNumber(a.getType()) < convertInNumber(b.getType()); });
    }
};