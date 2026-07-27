//
// Created by dylan on 7/25/26.
//

#ifndef RPGINVENTORYSYSTEM_KEYITEM_H
#define RPGINVENTORYSYSTEM_KEYITEM_H
#include "Item.h"

class KeyItem : Item {
public:
    KeyItem(const std::string &name, const std::string &description, int count = 1)
        : Item(name, description, count) {
    }
};
#endif //RPGINVENTORYSYSTEM_KEYITEM_H
