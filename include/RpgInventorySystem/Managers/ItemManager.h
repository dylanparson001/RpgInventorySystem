//
// Created by dylan on 7/26/26.
//

#ifndef RPGINVENTORYSYSTEM_ITEMMANAGER_H
#define RPGINVENTORYSYSTEM_ITEMMANAGER_H
#include <functional>
#include <memory>
#include <vector>
#include "../Models/Item.h"

class ItemManager {
private:
    std::vector<std::shared_ptr<Item> > itemList;

    static bool compareItemNamesAlphabetically(const std::shared_ptr<Item> &a, const std::shared_ptr<Item> &b);
    std::shared_ptr<Item> getItemFromList(const std::shared_ptr<Item>& item);
    std::shared_ptr<Item> getItemByName(const std::string itemName);


public:
    [[nodiscard]] std::vector<std::shared_ptr<Item> > const &getItems() const;

    void sortItemsByType();

    void addItem(const std::shared_ptr<Item>& item);
    void useItem(const std::string& itemName);
    void discardItem(const std::shared_ptr<Item>& item);
    void sellItem(const std::shared_ptr<Item>& item);
};


#endif //RPGINVENTORYSYSTEM_ITEMMANAGER_H
