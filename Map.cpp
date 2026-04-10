#include "Map.h"

Map::Map(int width, int heigth) : width(width), heigth(heigth) {}

void Map::set_width(int width)
{
    this->width = width;
}

void Map::set_heigth(int heigth)
{
    this->heigth = heigth;
}

int Map::get_width() { return width; }
int Map::get_heigth() { return heigth; }