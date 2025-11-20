#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include <string>

class player{
private :
    std::string name ;
    char symbol ;
public :
    player(std::string playerName = "" , char s = ' ') : name(playerName) , symbol(s) {}
    std::string getName();
    char getSymbol();
    int getMove(); 
    void setName(std::string playerName) ;
    void setSymbol(char playerSymbol) ;
};

#endif