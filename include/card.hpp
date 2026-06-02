#pragma once

#include <string>

enum class Suit {
    Hearts,
    Diamonds,
    Clubs,
    Spades
};

class Card {
    private:
        Suit suit;
        int rank;

    public:
        Card(Suit suit, int rank);

        int getRank() const;
        Suit getSuit() const;

        std::string toString() const;
};