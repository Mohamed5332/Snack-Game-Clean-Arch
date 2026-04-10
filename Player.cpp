#include "Player.h"

Player::Player(bool lose, int score) : lose(lose), score(score) {}

int Player::get_score() { return score; }
bool Player::get_lose() { return lose; }

void Player::set_score(int score) { this->score = score; }
void Player::set_lose(bool lose) { this->lose = lose; }

void Player::score_increase() { score++; }