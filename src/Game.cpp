#include "../include/game.hpp"
#include <iostream>

void Game::setup() {
    roundsPlayed = 0;
    warsTriggered = 0;

    deck.shuffle();

    bool giveToPlayer1 = true;

    while(!deck.isEmpty()){
        if(giveToPlayer1){
            player1.addCard(deck.drawCard());
        }else{
            player2.addCard(deck.drawCard());
        }

        giveToPlayer1 = !giveToPlayer1;
    }
}

void Game::playRound() {
    if(isGameOver()){
        return;
    }

    roundsPlayed++;

    Card card1 = player1.playCard();
    Card card2 = player2.playCard();

    std::vector<Card> pile;
    pile.push_back(card1);
    pile.push_back(card2);

    std::cout << "Player 1 plays: " << card1.toString() << "\n";
    std::cout << "Player 2 plays: " << card2.toString() << "\n";

    if(card1.getRank() > card2.getRank()){
        std::cout << "Player 1 wins the round\n";

        for (const Card& card : pile) {
            player1.addCard(card);
        }
    }else if(card2.getRank() > card1.getRank()){
        std::cout << "Player 2 win the round\n";

        for (const Card& card : pile) {
            player2.addCard(card);
        }
    }else{
        std::cout << "WAR!\n";

        handleWar(pile);
    }

    std::cout << '\n';
}

void Game::handleWar(std::vector<Card>& pile){
    while(true){

        warsTriggered++;
        if(player1.cardCount() < 4){
            std::cout << "Player 1 cannot continue the war!\n";
            for(auto card : pile){
                player2.addCard(card);
            }
            return;
        }
        if(player2.cardCount() < 4){
            std::cout << "Player 2 cannot continue the war!\n";
            for(auto card : pile){
                player1.addCard(card);
            }
            return;
        }

        for(int i=0; i<3; i++){
            pile.push_back(player1.playCard());
            pile.push_back(player2.playCard());
        }

        Card warCard1 = player1.playCard();
        Card warCard2 = player2.playCard();

        pile.push_back(warCard1);
        pile.push_back(warCard2);

        std::cout << "WAR CARD P1: " << warCard1.toString() << '\n';

        std::cout << "WAR CARD P2: " << warCard2.toString() << '\n';

        if(warCard1.getRank() > warCard2.getRank()){
            std::cout << "Player 1 wins the war!\n";

            for(auto cards : pile){
                player1.addCard(cards);
            }
            return;
        }

        if(warCard2.getRank()>warCard1.getRank()){
            std::cout << "Player 2 wins the war!\n";

            for(auto cards : pile){
                player2.addCard(cards);
            }
            return;
        }

        std::cout << "Another WAR!\n";
    }
}

bool Game::isGameOver() const{
    return !player1.hasCards() || !player2.hasCards();
}

void Game::start() {
    setup();

    while(!isGameOver()){
        playRound();
    }

    std::cout << "\nGame Over\n\n";

    if(player1.hasCards()){
        std::cout << "Player 1 wins the game!\n";
    }else {
        std::cout << "Player 2 wins the game!\n";
    }

    std::cout << "Rounds: " << roundsPlayed << '\n';
    std::cout << "Wars: " << warsTriggered << '\n';
}