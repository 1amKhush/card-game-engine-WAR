#include "../include/deck.hpp"

#include <algorithm>
#include<random>
#include <cassert>

Deck::Deck() {
    std::vector<Suit> suits = {
        Suit::Hearts,
        Suit::Diamonds,
        Suit::Spades,
        Suit::Clubs
    };

    for(auto suit : suits){
        for(int i=1; i<=13; i++){
            cards.push_back({suit, i});
        }
    }
}

void Deck::shuffle() {
    std::random_device rd;
    std::mt19937 gen(rd());

    std::shuffle(cards.begin(), cards.end(), gen);
}

Card Deck::drawCard() {
    auto card = cards.back();
    cards.pop_back();

    return card;
}

bool Deck::isEmpty() const{
    if(!cards.empty()){
        return false;
    } else{
        return true;
    }
}