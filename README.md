# card-game-engine-WAR
A simulation of the card game WAR

## Setup
- You need a standard 52-card deck.
- Shuffle and deal the entire deck evenly between the two players (26 cards each).
- Players keep their cards face down in a personal stack.

## Gameplay
1. Both players simultaneously flip over the top card of their stacks.
2. The player with the higher-ranked card (Aces high, 2s low) wins the round and takes both cards.
   - These cards are placed face down at the bottom of the winner’s stack.
3. If the two cards are equal in rank, it’s a **WAR**:
   - Each player places three cards face down and then a fourth card face up.
   - Whoever’s face-up card is higher wins all the cards involved.
   - If those cards are tied again, repeat the process until someone wins.
4. If a player doesn’t have enough cards to complete a WAR, they play as many as they can. If they run out entirely, they lose the game.

## Winning
- The game continues until one player has all 52 cards, making them the winner.
