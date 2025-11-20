#include <iostream>
#include "Board.h"

using namespace std ;

Board :: Board(int boardSize) : size (boardSize){
    cells.resize(size * size , ' ') ;
}

void Board::DrawBoard(){
    cout << endl;
    for (int i = 0; i < size; i++){
        for (int j = 0; j < size; j++){
            cout << " " << cells[i * size + j] << " ";
            if (j < size - 1) {
                cout << "|";
            }
        }
        cout << endl;
        if (i < size - 1) {
            for (int j = 0; j < size; j++){
                cout << "---";
                if (j < size - 1) {
                    cout << "|";
                }
            }
            cout << endl;
        }
    }
    cout << endl;
}

bool Board :: IsValidMove(int position){
    if(position < 1 || position > size * size )
        return false ;
    return cells[position - 1] == ' ' ;
}

bool Board :: makeMove(int position , char symbol){
    if(!IsValidMove(position))
        return false ;
    cells[position - 1] = symbol ;
    return true ; 
}

bool Board :: isFull(){
    for(char cell : cells){
        if(cell == ' ')
        return false ;
    }
    return true ;
}

bool Board :: checkWin(char symbol){
    for(int i = 0 ; i < size ; i++){
        bool rowWin = true ;
        for(int j = 0 ; j < size ; j++){
            if (cells[i * size + j] != symbol){
                rowWin = false ;
                break;
            }
        }
        if(rowWin){
            return true ;
        }
    }

    for(int j = 0 ; j < size ; j++){
        bool colWin = true ;
        for(int i = 0 ; i < size ; i++){
            if(cells[i * size + j] != symbol){
                colWin = false ;
                break ;
            }
        }
        if (colWin){
            return true ;
        }
    }

    bool diag1Win = true;
    for (int i = 0; i < size; i++) {
        if (cells[i * size + i] != symbol) {
            diag1Win = false;
            break;
        }
    }
    if (diag1Win){
        return true;
    }

    bool diag2Win = true;
    for (int i = 0; i < size; i++) {
        if (cells[i * size + (size - 1 - i)] != symbol) {
            diag2Win = false;
            break;
        }
    }
    if (diag2Win) {
        return true;
    }

    return false;
}

void Board :: reset(){
    for(char& cell : cells){
        cell = ' ' ;
    }
}

int Board :: getSize(){
    return size ;
}

char Board :: getCell(int position){
    if (position >= 1 && position <= size * size) {
        return cells[position - 1];
    }
    return ' ';
}