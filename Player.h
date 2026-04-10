#pragma once

class Player
{
private:
    bool lose;
    int score;

public:
    Player(bool lose, int score);

    int get_score();
    bool get_lose();
    void set_score(int score);
    void set_lose(bool lose);
    void score_increase();
}; 
