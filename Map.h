#pragma once

class Map
{
private:
    int width;
    int heigth;

public:
    Map(int width, int heigth);

    void set_width(int width);
    void set_heigth(int heigth);

    int get_width();
    int get_heigth();
};
