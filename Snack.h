#pragma once
#include <deque>
#include "Node.h"

using namespace std;

class Snack
{
public:
    deque<Node> snack_arr_head_tail;

    Snack(Node head_node);
}; 
