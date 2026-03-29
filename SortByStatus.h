#pragma once
#include "IStrategySort.h"
#include <algorithm>

using namespace std;

class SortByStatus :public IStrategySort {
public:
    int convertInNumber(string type) {
        if (type == "In queue") return 1;
        else if (type == "In Progress") return 2;
        else if (type == "Completed") return 3;
        else return 0;
    }

    void sort(vector<Task>& tasks) override
    {
        std::sort(tasks.begin(), tasks.end(), [&](const Task& a, const Task& b) { return convertInNumber(a.getStatus()) < convertInNumber(b.getStatus()); });
    }
};