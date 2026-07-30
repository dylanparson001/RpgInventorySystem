cmake_minimum_required(VERSION 4.3)
project(RpgInventorySystem)

set(CMAKE_CXX_STANDARD 20)

add_executable(RpgInventorySystem main.cpp
        include/RpgInventorySystem/Models/Item.h
        include/RpgInventorySystem/Models/KeyItem.h
        include/RpgInventorySystem/Models/Consumable.h
        src/Models/Item.cpp
        include/RpgInventorySystem/Enums/ConsumableType.h
        src/Models/Consumable.cpp
        include/RpgInventorySystem/Managers/ItemManager.h
        src/Managers/ItemManager.cpp
        include/RpgInventorySystem/Enums/ItemTypes.h
        include/RpgInventorySystem/Constants/ItemNameConstants.h
        include/RpgInventorySystem/Constants/ItemDescriptionConstants.h
)
