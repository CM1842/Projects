#include <string>
#include <vector>
#ifndef Mahjong_H
#define Mahjong_H
using namespace std;

extern vector<string> allTiles;

class Mahjong
{
    public:
        Mahjong();
        Mahjong(string name, vector<string> hand);

        void setName(string name);
        void setHand(vector<string> hand);
        void shuffleTiles();
        //void printBoard();
        //void printFinalBoard();

        string getName();
        string getHand();

        //string drawTiles();
        //string throwTile();
        //string pongTile();
        //string seungTile();

        //~Mahjong();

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
