#pragma once
#include "Process.h"
#include <string>
#include <vector>

class Item
{
private:

    const int Id;

public:
    Item(int num);

    int GetId() const;
    std::string GetName() const;
    std::vector<Process> GetUses() const;

};
