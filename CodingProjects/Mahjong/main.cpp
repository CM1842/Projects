#include <iostream>
#include "Mahjong.h"
using namespace std;

int main()
{
    /*
    Mahjong game;
    string n = "";
    n = game.getName();
    cout << n;
    return 0;
    */
   Mahjong game("Collin", {});
    cout << game.getName();
    game.shuffleTiles();
    //game.getHand();
    cout << game.getHand();
    return 0;
}