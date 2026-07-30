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
    Consumable(std::string name, std::string description, int count = 0, int value = 0);

    [[nodiscard]] std::string getName() const override;
    [[nodiscard]] std::string getDescription() const override;
    [[nodiscard]] int getCount() const override;
    [[nodiscard]] int getValue() const;

    [[nodiscard]] ConsumableType getType() const;

    void useEffect() override;
};


#endif //RPGINVENTORYSYSTEM_CONSUMABLE_H
