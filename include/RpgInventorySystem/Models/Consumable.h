//
// Created by dylan on 7/25/26.
//

#ifndef RPGINVENTORYSYSTEM_CONSUMABLE_H
#define RPGINVENTORYSYSTEM_CONSUMABLE_H
#include "Item.h"
#include "../Enums/ConsumableType.h"

class Consumable : public Item {
private:
    int value = 0;
    ConsumableType type = ConsumableType::Healing;

public:
    Consumable(std::string name, std::string description, int count = 0);

    [[nodiscard]] std::string getName() const;
    [[nodiscard]] std::string getDescription() const;
    [[nodiscard]] int getCount() const;
    [[nodiscard]] int getValue() const;

    [[nodiscard]] ConsumableType getType() const;

    void useEffect();
};


#endif //RPGINVENTORYSYSTEM_CONSUMABLE_H
