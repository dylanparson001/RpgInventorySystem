//
// Created by dylan on 7/26/26.
//


#include "../../include/RpgInventorySystem/Managers/ItemManager.h"

#include <algorithm>

#include "../../include/RpgInventorySystem/Models/Consumable.h"

// Private methods
std::shared_ptr<Item> ItemManager::getItemFromList(const std::shared_ptr<Item> &item) {
    auto it = itemList.find(item->getName());


    if (it == itemList.end())
        return nullptr;

    return it->second;
}

std::shared_ptr<Item> ItemManager::getItemByName(const std::string itemName) {
    const auto it = itemList.find(itemName);

    if (it == itemList.end())
        return nullptr;

    return it->second;
}


bool ItemManager::compareItemNamesAlphabetically(const std::shared_ptr<Item> &a, const std::shared_ptr<Item> &b) {
    return a->getName() < b->getName();
}

// Public Methods
std::map<std::string, std::shared_ptr<Item> > const &ItemManager::getItemMap() const {
    return itemList;
}

std::vector<std::shared_ptr<Item>> ItemManager::getSortedList() {
    std::vector<std::shared_ptr<Item>> itemVector;

    for (auto const& [key, value] : itemList) {
        itemVector.push_back(value);
    }

    std::ranges::sort(itemVector, compareItemNamesAlphabetically);

    return itemVector;
}


void ItemManager::addItem(const std::shared_ptr<Item> &item) {
    auto newItemName = item->getName();

    const std::shared_ptr<Item> existingItem = getItemByName(newItemName);

    if (existingItem != nullptr) {
        existingItem->incrementCount();
        return;
    }

    itemList.insert(std::make_pair(newItemName, item));
}

void ItemManager::useItem(const std::string &itemName) {
    const std::shared_ptr<Item> itemFromList = getItemByName(itemName);

    if (itemFromList == nullptr) {
        return;
    }
    // TODO: Get derived class and call effect if needed | OR move useEffect into Item class

    itemFromList->decrementCount();

    if (itemFromList->getCount() <= 0) {
        discardItem(itemName);
    }
}


void ItemManager::discardItem(const std::string &itemName, int amountToDiscard) {
    const std::shared_ptr<Item> itemFromList = getItemByName(itemName);

    if (itemFromList == nullptr) {
        return;
    }

    itemFromList->decrementCount(amountToDiscard);
}

void ItemManager::sellItem(const std::string &itemName, int amountToSell) {
    const std::shared_ptr<Item> itemFromList = getItemByName(itemName);

    if (itemFromList == nullptr) {
        return;
    }
    itemFromList->decrementCount(amountToSell);
    // TODO: get gold value and return
}
