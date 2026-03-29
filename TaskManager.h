#pragma once
#include <vector>
#include "Task.h"
#include "Observe.h"

class TaskManager {
private:
    std::vector<Task> tasks;
    std::vector<Observe*> observes;

public:
    std::vector<Task>& getTasks();

	void showOb();
    void addOb(Observe* obj);
    void removeOb(Observe* obj);
    void sendEvent(std::string msg);

    void addT(const Task& task);
    void removeT(const Task& task);
    void statusUpdate(Task& task);

    void showT();
};