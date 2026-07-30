#include "../../include/RpgInventorySystem/Models/Consumable.h"
//
// Created by dylan on 7/25/26.
//

Consumable::Consumable(std::string name, std::string description, const int count, const int value)
    : Item(std::move(name), std::move(description), count, value) {
}

std::string Consumable::getName() const {
    return Item::getName();
}

std::string Consumable::getDescription() const {
    return Item::getDescription();
}

int Consumable::getCount() const {
    return Item::getCount();
}

ConsumableType Consumable::getType() const {
    return type;
}

int Consumable::getValue() const {
    return value;
}

void Consumable::useEffect() {
    decrementCount();

    // Do something
}
