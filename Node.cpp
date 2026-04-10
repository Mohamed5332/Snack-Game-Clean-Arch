#include "Node.h"

Node::Node() {}

Node::Node(int x, int y)
{
    positionx = x;
    positiony = y;
}

void Node::setX(int x)
{
    positionx = x;
}

void Node::setY(int y)
{
    positiony = y;
}

int Node::getX() const
{
    return positionx;
}

int Node::getY() const
{
    return positiony;
}