#include "../include/player.hpp"

void Player::addCard(const Card& card){
    cards.push_back(card);
}

Card Player::playCard() {
    auto card = cards.front();
    cards.pop_front();
    return card;
}

bool Player::hasCards() const{
    if(!cards.empty()){
        return true;
    }else{
        return false;
    }
}

int Player::cardCount() const{
    return cards.size();
}