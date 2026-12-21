#include <iostream>
#include <vector>
#include <string>
#include "Character.h"
#include <fstream>
#include <cstdlib>
#include <ctime>
using namespace std;



Character::Character(string nameTag, int health, double dodge, double block, int damage, string representation){
    this -> nameTag = nameTag;
    this -> health = health;
    this -> dodge = dodge;
    this -> block = block;
    this -> damage = damage;
    this -> representation = "Representations/" + representation;
}

Character::Character(string nameTag, int health, double dodge, double block){
    this -> nameTag = nameTag;
    this -> health = health;
    this -> dodge = dodge;
    this -> block = block;
}
Character::~Character()
{
}

int Character::GetHealth(){
    return health;
}

int Character::GetDodge(){
    return dodge;
}

int Character::GetBlock(){
    return block;
}

void Character::ChangeHealth(int damage){
    health -= damage;
}

void Character::battle(vector<Actable*>& inventory, Character& disami){
    ifstream image;
    string repro;
    
    
    string input;
    int stun = 0;
    while(health  > 0 && disami.GetHealth() > 0){
        bool nullify = false;
        srand(time(nullptr));
        image.open(representation);
        while(!image.fail() && !image.eof()){
            getline(image, repro);
            cout << repro << endl;
        }
        image.close();
        cout << '\t' << "HP: " << health << endl;
        cout << '\t' << "Dodge: " << 100 * dodge << "%" << endl;
        cout << '\t' << "Block: " << 100 * block << "%" << endl;

        cout << "Make Your Move: " << endl;
        cout << "1: Attack" << endl;
        cout << "2: Dodge" << endl;
        cout << "3: Block" << endl;

        getline(cin, input);
        for(int i = 0; i < input.size(); i++){
            input[i] = tolower(input[i]);
        }
        if(input == "attack"){
            int hitChance = rand() % 100;
            if(hitChance >= dodge){
                int blockChance = rand() % 100;
                if(blockChance >= block){
                    health -= (rand() % 8) * 10;
                    int chanceStun = (rand() % 5)  + 1;
                    if(chanceStun > 3){
                        stun = 2;
                    }

                }
                else {
                    health -= ((rand() % 8) * 10) / block;
                    cout << "Blocked by " << nameTag << endl;
                }
            } else{
                cout << "Dodged by " << nameTag << endl;
            }
        }
        else if(input == "Dodge"){
            int hitChance = rand() % 100;
            if(hitChance <= disami.GetDodge()){
                nullify = true;
                cout << "Dodge Successful!" << endl;
            }
        }
        else if(input == "Block"){
            int hitChance = rand() % 100;
            if(hitChance <= disami.GetBlock()){
                nullify = true;
                cout << "Block successful!" << endl;
                stun = 1;
            }
        }

        if(!nullify && stun <= 0){
            disami.ChangeHealth(damage);
        } 
        if(stun > 0){
            stun--;
        }  
    }   
    
}