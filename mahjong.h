#include <string>
#include <vector>
#ifndef Mahjong_H
#define Mahjong_H
using namespace std;

vector<string> allTiles = {
    "1 Character",
    "1 Dot",
    "1 Bamboo"

};

class Mahjong
{
    public:
        Mahjong();
        Mahjong(string name, vector<string> hand);

        void setName();
        void setTile();
        void printBoard();
        void printFinalBoard();

        string getName();
        string drawTiles();
        string throwTile();
        string pongTile();
        string seungTile();

        ~Mahjong();

    private:
        string name;
        vector <string> hand;

};
#endif

//generate hand
//draw tile
//throw tile
//pong tile
//seung tile

//check for sets
//check for wins
//
