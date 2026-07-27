//
// Created by dylan on 7/26/26.
//


#include "../../include/RpgInventorySystem/Managers/ItemManager.h"

#include <algorithm>

#include "../../include/RpgInventorySystem/Models/Consumable.h"

std::shared_ptr<Item> ItemManager::getItemFromList(const std::shared_ptr<Item> &item) {
    const auto it = std::ranges::find_if(itemList.begin(), itemList.end(),
        [&](const std::shared_ptr<Item> &itemPtr) { return itemPtr == item; });

    if (it == itemList.end())
        return nullptr;

    return *it;
}

bool ItemManager::compareItemNamesAlphabetically(const std::shared_ptr<Item> &a, const std::shared_ptr<Item> &b) {
    return a->getName() < b->getName();
}

std::vector<std::shared_ptr<Item> > const &ItemManager::getItems() const {
    return itemList;
}

void ItemManager::sortItemsByType() {
    std::ranges::sort(itemList, compareItemNamesAlphabetically);
}

void ItemManager::addItem(const std::shared_ptr<Item> &item) {
    itemList.push_back(item);
}

void ItemManager::useItem(const std::shared_ptr<Item> &item) {
    const std::shared_ptr<Item> itemFromList = getItemFromList(item);

    // TODO: Get derived class and call effect if needed

    itemFromList->decrementCount();

    if (itemFromList->getCount() <= 0) {
        discardItem(item);
    }
}


void ItemManager::discardItem(const std::shared_ptr<Item> &item) {

}

void ItemManager::sellItem(const std::shared_ptr<Item> &item) {
}

// void ItemManager::removeItem(const std::shared_ptr<Item>& item) {
//
//
//     itemList.erase(std::remove(itemList.begin(), itemList.end(), item));
// }
