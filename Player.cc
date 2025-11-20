#include <iostream>
#include "Player.h"

using namespace std ;

string player :: getName(){
    return name ;
}

char player :: getSymbol(){
    return symbol ;
}

int player :: getMove(){
    int position ;
    cout << name << " Please Enter Your Choice (1-9) : " << endl ;
    cin >> position ;
    return position ;
}

void player :: setName(string playerName){
    name = playerName ;
}

void player :: setSymbol(char playerSymbol){
    symbol = playerSymbol ;
}
