#ifndef DOOZ_H
#define DOOZ_H

#include "Player.h"
#include "Board.h"

class Dooz {
private:
    Board board;
    player* player1;
    player* player2;
    player* currentPlayer;
    bool gameOver;

    void initializePlayers();
    void cleanupPlayers();

public:
    Dooz(std::string name1 , std::string name2 );
    ~Dooz();
    
    void play();
    void restart();
    void switchPlayer();
    
    void displayGameInfo() const;
    void displayPositionGuide() const;
    
    bool isGameOver() const;
    player* getCurrentPlayer() const;
};

#endif