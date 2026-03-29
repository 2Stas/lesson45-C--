#include "TaskManager.h"
#include <iostream>
#include <algorithm>

int ObservCount = 0;

std::vector<Task>& TaskManager::getTasks() {
    return tasks;
}

void TaskManager::showOb() {
    std::cout << "Observers connected rn: " << ObservCount << std::endl;
}

void TaskManager::addOb(Observe* obj) {
    observes.push_back(obj);
	ObservCount++;
}

void TaskManager::removeOb(Observe* obj) {
    observes.erase(remove(observes.begin(), observes.end(), obj), observes.end());
}

void TaskManager::sendEvent(std::string msg) {
    for (auto elem : observes) {
        elem->update(msg);
    }
}

void TaskManager::addT(const Task& task) {
    tasks.push_back(task);
    sendEvent("Task added: " + task.getName());
}

void TaskManager::removeT(const Task& task) {
    tasks.erase(remove(tasks.begin(), tasks.end(), task), tasks.end());
    sendEvent("Task removed: " + task.getName());
}

void TaskManager::statusUpdate(Task& task) {
    sendEvent("Task: " + task.getName() + " -> In Progress");
    task.SetStatus("In Progress");
}

void TaskManager::showT() {
    for (const auto& t : tasks) {
        std::cout << t.getId() << " " << t.getName() << " " << t.getStatus() << " " << t.getPriority() << std::endl;
    }
}