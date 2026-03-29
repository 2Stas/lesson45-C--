#pragma once
#include <string>

class Task {
private:
    int id;
    std::string name;
    std::string status;
    std::string priority;
    std::string type;

    int generateId();

public:
    Task(const std::string& name, const std::string& type,
        const std::string& status = "Default",
        const std::string& priority = "Normal");

    int getId() const;
    std::string getName() const;
    std::string getStatus() const;
    std::string getPriority() const;
    std::string getType() const;

    void SetName(const std::string& name);
    void SetStatus(const std::string& status);
    void SetPriority(const std::string& priority);
    void SetType(const std::string& type);

    bool operator==(const Task& other) const;
};
