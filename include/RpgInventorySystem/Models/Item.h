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
    int value = 0;



public:
    virtual ~Item() = default;

    Item(std::string name, std::string description, int count, int value);


    [[nodiscard]] virtual std::string getName() const;
    [[nodiscard]] virtual std::string getDescription() const;
    [[nodiscard]] virtual int getCount() const;

    void decrementCount(int amountUsed = 1);

    void incrementCount(int addition = 1);
    virtual void useEffect();

};


#endif //RPGINVENTORYSYSTEM_ITEM_H

