#include<iostream>
using namespace std;

   
class Game {
public:
    string name;
    string studio;
    string genre;
    float price;
    int ram;
    string engine;

};

int main(){

    Game g1;
    g1.name = "Black Myth : Wukong";
    g1.studio = "Game Science";
    g1.genre = "Story Mode RPG";
    g1.price = 2349.99;
    g1.ram = 16;
    g1.engine = "Unreal 5.0" ;

    Game g2;
    g2.name = "Valorant";
    g2.studio = "Riot";
    g2.genre = "FPS";
    g2.price = 0.0;
    g2.ram = 8;
    g2.engine = "Unreal 5.0" ;

    cout << g1.name << endl ;
    cout << g1.studio << endl ;
    cout << g1.genre << endl ;
    cout << g1.price << endl ;
    cout << g1.ram << endl;
    cout << g1.engine << endl ;
    cout << g2.name << endl ;
    cout << g2.studio << endl ;
    cout << g2.genre << endl ;
    cout << g2.price << endl ;
    cout << g2.ram << endl;
    cout << g2.engine << endl ;

    return 0;
}