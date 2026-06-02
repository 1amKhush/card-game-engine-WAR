#include "../include/card.hpp"

Card::Card(Suit suit, int rank)
    : suit(suit), rank(rank) {}

int Card::getRank() const {
    return rank;
}

Suit Card::getSuit() const {
    return suit;
}

std::string Card::toString() const {
    std::string output = "";
    std::string strRank = std::to_string(rank);
    std::string strSuit;

    switch(rank) {
        case 1:
            output = output + "Ace of";
            break;
        case 11:
            output = output + "Jack of";
            break;
        case 12:
            output = output + "King of";
            break;
        case 13:
            output = output + "Queen of";
            break;
        default:
            output = output + strRank + " of";
            break;
    }

    switch(suit) {
        case Suit::Hearts:
            strSuit = "Hearts";
            break;
        case Suit::Diamonds:
            strSuit = "Diamonds";
            break;
        case Suit::Spades:
            strSuit = "Spades";
            break;
        case Suit::Clubs:
            strSuit = "Clubs";
            break;
    }

    output = output + " " + strSuit;

    return output;
}