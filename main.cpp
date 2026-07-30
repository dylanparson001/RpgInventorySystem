#include <iostream>

#include "include/RpgInventorySystem/Managers/ItemManager.h"
#include "include/RpgInventorySystem/Models/Consumable.h"
#include "include/RpgInventorySystem/Models/KeyItem.h"

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.

int main() {
    // TODO: Item names, descriptions, etc will need to be moved to external file, ie json to make changes
    // without making a new build
    const auto firstConsumable = std::make_shared<Consumable>
            ("Potion", "Heals party member for 30 HP", 5, 25);

    const auto firstConsumable1 = std::make_shared<KeyItem>
            ("Hi-Potion", "Heals party member for 50 HP", 5);
    const auto firstConsumable2 = std::make_shared<Consumable>
            ("Mega-Potion", "Heals party member for 80 HP", 5);

    ItemManager itemManager;

    itemManager.addItem(firstConsumable);
    itemManager.addItem(firstConsumable1);
    itemManager.addItem(firstConsumable2);

    const auto firstItem = std::dynamic_pointer_cast<Consumable>(itemManager.getItemMap().begin()->second);

    if (firstItem) {
        const auto itemValue = firstItem->getValue();
        std::cout << "This " << firstItem->getName() << " is worth: " << itemValue << std::endl;
    }


    const auto sortedList = itemManager.getSortedList();

    itemManager.useItem("Potion");

    const auto itemMap = itemManager.getItemMap();


    for (const auto &item: sortedList) {
        std::cout << item->getName() << " Count: " << item->getCount() << std::endl;
    }


    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}
