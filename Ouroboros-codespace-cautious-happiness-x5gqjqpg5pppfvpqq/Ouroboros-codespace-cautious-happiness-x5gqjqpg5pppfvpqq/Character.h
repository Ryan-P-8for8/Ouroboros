#ifndef CHARACTER_H
#define CHARACTER_H

#include <iostream>
#include <vector>
#include <string>
#include "Actable.h"
using namespace std;

class Character
{
private:
    string nameTag;
    int health;
    double dodge;
    double block;
    int damage;
    string representation;

public:
    Character(string nameTag, int health, double dodge, double block, int damage, string representation);
    Character(string nameTag, int health, double dodge, double block);
    
    ~Character();
    int GetHealth();
    int GetDodge();
    int GetBlock();
    void ChangeHealth(int damage);
    void battle(vector<Actable*>& inventory, Character& Disami);

};

#endif