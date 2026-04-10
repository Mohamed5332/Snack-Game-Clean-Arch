#pragma once

class Fruit
{
private:
    int fruit_x;
    int fruit_y;

public:
    Fruit(int fruit_x, int fruit_y);

    void set_fruitx(int fruit_x);
    void set_fruity(int fruit_y);

    int get_fruitx();
    int get_fruity();
}; 
