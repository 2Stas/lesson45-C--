#pragma once
#include <string>

class Observe{
public:
	virtual void update(std::string msg) = 0;
	virtual ~Observe() {}

};