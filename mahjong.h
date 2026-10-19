#include <string>
#include <vector>
#ifndef Mahjong_H
#define Majong_H
using namespace std;

string tile;

class Mahjong
{
    public:
        Mahjong();
        Mahjong(string name, vector<string> hand);

        void setName();
        void setTile();
        void printBoard();


        string getName();
        string drawTiles();
        string throwTile();
        string pongTile();
        string seungTile();

        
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
