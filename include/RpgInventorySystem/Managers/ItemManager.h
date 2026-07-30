//
// Created by dylan on 7/26/26.
//

#ifndef RPGINVENTORYSYSTEM_ITEMMANAGER_H
#define RPGINVENTORYSYSTEM_ITEMMANAGER_H
#include <functional>
#include <map>
#include <memory>
#include <vector>
#include "../Models/Item.h"

class ItemManager {
private:
    std::map<std::string, std::shared_ptr<Item> > itemList;

    static bool compareItemNamesAlphabetically(const std::shared_ptr<Item> &a, const std::shared_ptr<Item> &b);
    std::shared_ptr<Item> getItemFromList(const std::shared_ptr<Item>& item);
    std::shared_ptr<Item> getItemByName(std::string itemName);


public:
    [[nodiscard]] std::map<std::string, std::shared_ptr<Item> > const &getItemMap() const;

    [[nodiscard]] std::vector<std::shared_ptr<Item>> getSortedList();

    void addItem(const std::shared_ptr<Item>& item);
    void useItem(const std::string& itemName);
    void discardItem(const std::string& itemName, int amountToDiscard = 0);
    void sellItem(const std::string& itemName, int amountToSell = 0);
};


#endif //RPGINVENTORYSYSTEM_ITEMMANAGER_H
