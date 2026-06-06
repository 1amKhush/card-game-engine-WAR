#pragma once

#include "deck.hpp"
#include "player.hpp"

class Game {
    private:
        Deck deck;
        Player player1;
        Player player2;
        
        int roundsPlayed;
        int warsTriggered;

        void handleWar(std::vector<Card>& pile);
    
    public:
        void setup();
        void playRound();
        bool isGameOver() const;
        void start();
};