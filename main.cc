#include <iostream>
#include <cctype>
#include "Dooz.h"

using namespace std;

int main() {
    char playAgain;
    
    cout << "=== Welcome to the Doze game. ===\n\n";
    
    do {
        string name1, name2;
        
        cout << "Player Name 1 : ";
        cin >> name1;
        cout << "Player Name 2 : ";
        cin >> name2;
        
        Dooz game(name1, name2);
        game.play();
        
        cout << "\nDo you want to play again? (y/n): ";
        cin >> playAgain;
        
        if (tolower(playAgain) == 'y') {
            game.restart();
            game.play();
        }
        
    } while (tolower(playAgain) == 'y');
    
    return 0;
}