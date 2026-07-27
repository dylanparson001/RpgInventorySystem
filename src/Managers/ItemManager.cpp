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

std::shared_ptr<Item> ItemManager::getItemByName(const std::string itemName) {
    const auto it = std::ranges::find_if(itemList.begin(), itemList.end(),
                                         [&](const std::shared_ptr<Item> &itemPtr) {
                                             return itemPtr->getName() == itemName;
                                         });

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
    auto newItemName = item->getName();

    std::shared_ptr<Item> existingItem = getItemByName(newItemName);

    if (existingItem == nullptr) {
        itemList.push_back(item);
        return;
    }

    existingItem->incrementCount();
}

void ItemManager::useItem(const std::string &itemName) {
    const std::shared_ptr<Item> itemFromList = getItemByName(itemName);

    if (itemFromList == nullptr) {
        return;
    }
    // TODO: Get derived class and call effect if needed | OR move useEffect into Item class

    itemFromList->decrementCount();

    if (itemFromList->getCount() <= 0) {
        discardItem(itemFromList);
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
