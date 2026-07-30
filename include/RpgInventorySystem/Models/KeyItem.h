//
// Created by dylan on 7/25/26.
//

#ifndef RPGINVENTORYSYSTEM_KEYITEM_H
#define RPGINVENTORYSYSTEM_KEYITEM_H
#include "Item.h"

class KeyItem : public Item {
public:
    KeyItem(const std::string &name, const std::string &description, int count = 1, int value = 0)
        : Item(name, description, count, value) {
    }
};
#endif //RPGINVENTORYSYSTEM_KEYITEM_H
