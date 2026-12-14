#include "Item.h"

Item::Item(int num) : Id(num) {}

int Item::GetId() const {
    return Id;
}

std::string Item::GetName() const {
    return "Not Implemented";
}

std::vector<Process> Item::GetUses() const {
    std::vector<Process> Processes;
    return Processes;
}
