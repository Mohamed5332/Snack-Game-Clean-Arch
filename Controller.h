#pragma once

#include "Player.h"
#include "Fruit.h"
#include "Map.h"
#include "Snack.h"

class controller
{
public:
    void generate_fruit(Fruit& fruit, Map& map);
    void Draw_map(Map& map, Fruit& fruit, Snack& snack, Player& player);
    void gameLogic(Snack& snack, Fruit& fruit, Player& player, Map& map);
    void Move(Snack& snack, Node& node, Fruit& fruit, Player& player, Map& map);
};
