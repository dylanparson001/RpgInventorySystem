//
// Created by dylan on 7/27/26.
//

#ifndef RPGINVENTORYSYSTEM_ITEMDESCRIPTIONCONSTANTS_H
#define RPGINVENTORYSYSTEM_ITEMDESCRIPTIONCONSTANTS_H
#include <string>

class ItemDescriptionConstants {
public:
    static std::string potionDescription() { return "Heals 30 points of HP"; }

    static std::string hiPotionDescription() { return "Heals 60 points of HP"; }
    static std::string megaPotionDescription() { return "Heals 90 points of HP"; }
};

#endif //RPGINVENTORYSYSTEM_ITEMDESCRIPTIONCONSTANTS_H
