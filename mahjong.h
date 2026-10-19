#include <string>
#include <vector>
#ifndef Mahjong_H
#define Mahjong_H
using namespace std;

vector<string> allTiles = {
    "1 Character",
    "2 Character",
    "3 Character",
    "4 Character",
    "5 Character",
    "6 Character",
    "7 Character",
    "8 Character",
    "9 Character",
    "1 Dot",
    "2 Dot",
    "3 Dot",
    "4 Dot",
    "5 Dot",
    "6 Dot",
    "7 Dot",
    "8 Dot",
    "9 Dot",
    "1 Bamboo",
    "2 Bamboo",
    "3 Bamboo",
    "4 Bamboo",
    "5 Bamboo",
    "6 Bamboo",
    "7 Bamboo",
    "8 Bamboo",
    "9 Bamboo" //Future, add direction and dragon tiles
    };

class Mahjong
{
    public:
        Mahjong();
        Mahjong(string name, vector<string> hand);

        void setName();
        void setHand();
        void printBoard();
        void printFinalBoard();

        string getName();
        string getHand();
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
