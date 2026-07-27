#include <iostream>

#include "include/RpgInventorySystem/Managers/ItemManager.h"
#include "include/RpgInventorySystem/Models/Consumable.h"

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.

int main() {
    auto firstConsumable = std::make_shared<Consumable>
            ("Potion", "Heals part member for 30 HP", 5);

    auto firstConsumable1 = std::make_shared<Consumable>
            ("Hi-Potion", "Heals part member for 30 HP", 5);

    auto firstConsumable2 = std::make_shared<Consumable>
            ("Mega-Potion", "Heals part member for 30 HP", 5);

    ItemManager itemManager;

    itemManager.addItem(firstConsumable);
    itemManager.addItem(firstConsumable1);

    itemManager.addItem(firstConsumable2);

    itemManager.sortItemsByType();

    itemManager.useItem(firstConsumable);

    const std::vector<std::shared_ptr<Item> > itemList = itemManager.getItems();


    for (std::shared_ptr<Item> const &item: itemList) {
        std::cout << item->getName() << " Count: " << item->getCount() << std::endl;
    }



    /*    const std::string name = firstConsumable->getName();

        int count = firstConsumable->getCount();


        std::cout << name << " Count: " << firstConsumable->getCount() << std::endl;
        firstConsumable->useEffect();

        std::cout << name << " Count: " << firstConsumable->getCount() << std::endl;

        */
    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}
