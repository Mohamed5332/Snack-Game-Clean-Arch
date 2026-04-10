#include "Fruit.h"

Fruit::Fruit(int fruit_x, int fruit_y) : fruit_x(fruit_x), fruit_y(fruit_y) {}

void Fruit::set_fruitx(int fruit_x)
{
    this->fruit_x = fruit_x;
}

void Fruit::set_fruity(int fruit_y)
{
    this->fruit_y = fruit_y;
}

int Fruit::get_fruitx() { return fruit_x; }
int Fruit::get_fruity() { return fruit_y; }