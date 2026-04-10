#pragma once

class Node
{
private:
    int positionx;
    int positiony;

public:
    Node();
    Node(int x, int y);

    void setX(int x);
    void setY(int y);

    int getX() const;
    int getY() const;
};