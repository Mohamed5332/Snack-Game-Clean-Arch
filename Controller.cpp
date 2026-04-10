#include <iostream>
#include <ctime>
#include <windows.h>
#include <conio.h> 

#include "Controller.h"
#include "Map.h"
#include "Fruit.h"
#include "Node.h"
#include "Snack.h"
#include "Player.h"

using namespace std;

void controller::generate_fruit(Fruit& fruit, Map& map)
{
    int x_position = rand() % (map.get_width() - 2) + 1;
    int y_position = rand() % (map.get_heigth() - 2) + 1;
    fruit.set_fruitx(x_position);
    fruit.set_fruity(y_position);
}

void controller::Draw_map(Map& map, Fruit& fruit, Snack& snack, Player& player)
{
    Sleep(50);
    system("cls");
    for (int row = 0; row < map.get_heigth(); row++)
    {
        for (int col = 0; col < map.get_width(); col++)
        {
            if (row == 0 || row == map.get_heigth() - 1)
            {
                cout << "*";
            }
            else if (col == map.get_width() - 1 || col == 0)
            {
                cout << "*";

            }
            else if (row == fruit.get_fruity() && col == fruit.get_fruitx())
            {
                cout << "$";
            }
            else if (row == snack.snack_arr_head_tail.back().getY() && col == snack.snack_arr_head_tail.back().getX())
            {
                SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 12);
                cout << "O";
                SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 7);
            }
            else
            {
                bool flag = false;
                for (int i = 0; i < snack.snack_arr_head_tail.size() - 1; i++)
                {
                    if (row == snack.snack_arr_head_tail.at(i).getY() && col == snack.snack_arr_head_tail.at(i).getX())
                    {
                        cout << "o";
                        flag = true;
                    }
                }
                if (!flag) {
                    cout << " ";
                }
            }
        }
        cout << endl;

    }
    cout << "player score : " << player.get_score() << endl;
    cout << "player status : " << (!player.get_lose() ? "passed" : "failed") << endl;
}

void controller::gameLogic(Snack& snack, Fruit& fruit, Player& player, Map& map)
{
    if (snack.snack_arr_head_tail.back().getX() >= map.get_width() - 1 || snack.snack_arr_head_tail.back().getY() >= map.get_heigth() - 1 || snack.snack_arr_head_tail.back().getX() <= 0 || snack.snack_arr_head_tail.back().getY() <= 0)
    {
        player.set_lose(true);
        exit(0);
    }
    for (int i = 0; i < snack.snack_arr_head_tail.size() - 1; i++)
    {
        if (snack.snack_arr_head_tail.back().getX() == snack.snack_arr_head_tail.at(i).getX() && snack.snack_arr_head_tail.back().getY() == snack.snack_arr_head_tail.at(i).getY())
        {
            player.set_lose(true);
            exit(0);
        }

    }
}

void controller::Move(Snack& snack, Node& node, Fruit& fruit, Player& player, Map& map)
{
    char input;
    if (_kbhit())
    {
        input = _getch();
        Node current_node = snack.snack_arr_head_tail.back();
        Node next_node = snack.snack_arr_head_tail.back();
        switch (input)
        {
        case 'a':
            next_node.setX(next_node.getX() - 1);
            snack.snack_arr_head_tail.push_back(next_node);
            if (next_node.getX() == fruit.get_fruitx() && next_node.getY() == fruit.get_fruity())
            {
                player.set_score(player.get_score() + 1);
                generate_fruit(fruit, map);
            }
            else
            {
                snack.snack_arr_head_tail.pop_front();
            }

            break;
        case 'd':
            next_node.setX(next_node.getX() + 1);
            snack.snack_arr_head_tail.push_back(next_node);
            if (next_node.getX() == fruit.get_fruitx() && next_node.getY() == fruit.get_fruity())
            {
                player.set_score(player.get_score() + 1);
                generate_fruit(fruit, map);
            }
            else
            {
                snack.snack_arr_head_tail.pop_front();
            }

            break;
        case 's':
            next_node.setY(next_node.getY() + 1);
            snack.snack_arr_head_tail.push_back(next_node);
            if (next_node.getX() == fruit.get_fruitx() && next_node.getY() == fruit.get_fruity())
            {
                player.set_score(player.get_score() + 1);
                generate_fruit(fruit, map);
            }
            else
            {

                snack.snack_arr_head_tail.pop_front();
            }

            break;
        case 'w':
            next_node.setY(next_node.getY() - 1);
            snack.snack_arr_head_tail.push_back(next_node);
            if (next_node.getX() == fruit.get_fruitx() && next_node.getY() == fruit.get_fruity())
            {
                player.set_score(player.get_score() + 1);
                generate_fruit(fruit, map);
            }
            else
            {
                snack.snack_arr_head_tail.pop_front();
            }
            break;
        default:
            exit(0);

        }
    }
}