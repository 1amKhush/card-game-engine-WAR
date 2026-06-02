#pragma once

#include <deque>
#include "Card.hpp"

class Player {
    private:
        std::deque<Card> cards;

    public:
        void addCard(const Card& card);
        Card playCard();
        bool hasCards() const;
        int cardCount() const;
};