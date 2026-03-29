#include "Task.h"
#include <random>

int Task::generateId() {
    static std::random_device randID;
    static std::mt19937 generator(randID());
    static std::uniform_int_distribution<int> diap(1000, 9999);
    return diap(generator);
}

Task::Task(const std::string& name, const std::string& type, const std::string& status, const std::string& priority) 
{
    this->id = generateId();
    this->name = name;
    this->type = type;
    this->status = status;
    this->priority = priority;
}


int Task::getId() const { 
    return id;
}
std::string Task::getName() const { 
    return name;
}
std::string Task::getStatus() const { 
    return status;
}
std::string Task::getPriority() const { 
    return priority;
}
std::string Task::getType() const { 
    return type;
}


void Task::SetName(const std::string& name) { 
    this->name = name;
}
void Task::SetStatus(const std::string& status) { 
    this->status = status;
}
void Task::SetPriority(const std::string& priority) { 
    this->priority = priority;
}
void Task::SetType(const std::string& type) { 
    this->type = type;
}

bool Task::operator==(const Task& other) const {
    return id == other.id;
}