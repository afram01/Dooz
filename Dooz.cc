#include "Dooz.h"

using namespace std ;

Dooz::Dooz(string name1, string name2) : gameOver(false) {
    srand(time(0));
    initializePlayers();
    
    player1->setName(name1);
    player2->setName(name2);
    
    player1->setSymbol('X');
    player2->setSymbol('O');
    currentPlayer = player1;
}

Dooz::~Dooz() {
    cleanupPlayers();
}

void Dooz::initializePlayers() {
    player1 = new player("" , ' ');
    player2 = new player("" , ' ');
}

void Dooz::cleanupPlayers() {
    delete player1;
    delete player2;
}

void Dooz::displayGameInfo() const {
    cout << "=== Game ===\n";
    cout << "Player 1 : " << player1->getName() << " (" << player1->getSymbol() << ")\n";
    cout << "Player 2 : " << player2->getName() << " (" << player2->getSymbol() << ")\n";
    cout << "Starter : " << currentPlayer->getName() << "\n\n";
}

void Dooz::displayPositionGuide() const {
    cout << "position\n";
    cout << " 1 | 2 | 3 \n";
    cout << "-----------\n";
    cout << " 4 | 5 | 6 \n";
    cout << "-----------\n";
    cout << " 7 | 8 | 9 \n\n";
}

void Dooz::switchPlayer() {
    currentPlayer = (currentPlayer == player1) ? player2 : player1;
}

void Dooz::play() {
    cout << "Start the Game!\n";
    displayGameInfo();
    displayPositionGuide();

    while (!gameOver) {
        board.DrawBoard();
        
        int move;
        bool validMove = false;
        
        while (!validMove) {
            move = currentPlayer->getMove();
            validMove = board.makeMove(move, currentPlayer->getSymbol());
            
            if (!validMove) {
                cout << "Invalid move! Please enter again.\n";
            }
        }

        if (board.checkWin(currentPlayer->getSymbol())) {
            board.DrawBoard();
            cout << currentPlayer->getName() << " WON !\n";
            gameOver = true;
        }
        else if (board.isFull()) {
            board.DrawBoard();
            cout << "Equal !\n";
            gameOver = true;
        }
        else {
            switchPlayer();
            cout << "Turn : " << currentPlayer->getName() << "\n";
        }
    }
}

void Dooz::restart() {
    board.reset();
    gameOver = false;
    
    player1->setSymbol('X');
    player2->setSymbol('O');
    currentPlayer = player1;
}

bool Dooz::isGameOver() const {
    return gameOver;
}

player* Dooz::getCurrentPlayer() const {
    return currentPlayer;
}