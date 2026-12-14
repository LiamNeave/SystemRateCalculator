#include "process.h"
#include "Item.h"

Item::Item(int num) : Id(num) {}

int Item::GetId() {
    return Id;
}

const std::string Item::GetName() {
    return "Not Implemented";
}

std::vector<Process> Item::GetUses() {
    std::vector<Process> Processes;
    return Processes;
}