#pragma once

#include <vector>
#include "card.hpp"

class Deck {
    private:
        std::vector<Card> cards;

    public:
        Deck();
        void shuffle();
        Card drawCard();
        bool isEmpty() const;
};