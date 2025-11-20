#ifndef BOARD_H
#define BOARD_H

#include <iostream>
#include <vector>

class Board {
private : 
    std::vector<char> cells ;
    int size ;

public :
    Board(int boardSize = 3);
    void DrawBoard();
    bool IsValidMove(int position);
    bool makeMove(int position , char symbol);
    bool isFull();
    bool checkWin(char symbol);

    void reset() ;
    int getSize() ;
    char getCell(int position);
    
};

#endif
