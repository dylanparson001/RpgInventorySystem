//
// Created by dylan on 7/25/26.
//

#include <utility>

#include "../../include/RpgInventorySystem/Models/Item.h"

#include <iostream>
#include <ostream>

Item::Item(std::string name, std::string description, const int count = 0, int value = 0) : name(std::move(name)),
    description(std::move(description)),
    count(count),
    value(value) {
}


int Item::getCount() const {
    return count;
}

void Item::decrementCount(int amountUsed) {
    if (amountUsed <= 0)
        return;

    count -= amountUsed;
}

void Item::incrementCount(int addition) {
    if (addition <= 0)
        return;

    count += addition;
}

void Item::useEffect() {
}


std::string Item::getDescription() const {
    return description;
}

std::string Item::getName() const {
    return name;
}
