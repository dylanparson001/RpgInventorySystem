//
// Created by dylan on 7/25/26.
//

#ifndef RPGINVENTORYSYSTEM_ITEM_H
#define RPGINVENTORYSYSTEM_ITEM_H
#include <string>

class Item {
private :
    std::string name;
    std::string description;
    int count = 0;




public:
    Item(std::string name, std::string description, int count);


    [[nodiscard]] std::string getName() const;
    [[nodiscard]]  std::string getDescription() const;
    [[nodiscard]]  int getCount() const;

    void decrementCount(int amountUsed = 1);

    void incrementCount(int addition = 1);


};


#endif //RPGINVENTORYSYSTEM_ITEM_H

