#include <iostream>
#include <windows.h>
#include <conio.h>

#include "Controller.h"

using namespace std;

int main()
{
    srand(time(NULL));

    controller controller;
    Map map(30, 20);
    Fruit fruit(20, 10);
    Node node(10, 12);
    Snack snack(node);
    Player player(false, 0);

    while (!player.get_lose())
    {
        Sleep(50);
        controller.Draw_map(map, fruit, snack, player);
        controller.Move(snack, node, fruit, player, map);
        controller.gameLogic(snack, fruit, player, map);
        Sleep(50);
    }
}