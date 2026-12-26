#include <iostream>
#include <string>
#include <random>
#include "Mahjong.h"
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

Mahjong::Mahjong()
{
    this -> name = "player name";
    this -> hand = {};

}
Mahjong::Mahjong(string name, vector<string> hand)
{
    this -> name = name;
    this -> hand = hand;
};

//get names of players
//set name
//shuffle tiles
//get hand for each player
//set the hand for each player

string Mahjong::getName()
{ 
    cout << "Enter Player Name: ";
    cin >> name;
    return name;
}

void Mahjong::setName(string name)
{
    this -> name = name;
}

void Mahjong::shuffleTiles()
{
    random_device rd;
    mt19937 g(rd());
    shuffle(allTiles.begin(), allTiles.end() , g);

    //test
    /*for(int i = 0; i < allTiles.size(); i++)
    {
        cout << "\n" << allTiles[i] << ", ";
    } */
}

string Mahjong::getHand() // only distributes 13 tiles, so add 14 tiles for first player
{
    for(int i = 0; i <= 13; i++)
    {
        hand.push_back("");
        hand.back().swap(allTiles[0]);
        allTiles.erase(allTiles.begin());
    }

    //test
    for(int i = 0; i < hand.size(); i++)
    {
        cout << "\n" << hand[i] << ", ";
    } 
    
    return hand.back();
}

void Mahjong::setHand(vector<string> hand)
{
    this -> hand = hand;
}

