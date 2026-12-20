#include <iostream>
#include <string>
#include <fstream>
#include "Actable.h"


using namespace std;


Actable::Actable(string name, bool takeable, bool hidden, string description){
    this->name = name;
    this->takeable = takeable;
    this->hidden = hidden;
    this->description = "Descriptions/" + description;
    phase = 1;

}

Actable::Actable(string name, bool takeable, string description){
    this->name = name;
    this->takeable = takeable;
    this->description = "Descriptions/" + description;
    phase = 1;
}


Actable::~Actable()
{
}

string Actable::GetName(){
    return name;
}

bool Actable::Takeability(){
    return takeable;
}

void Actable::PhaseChange(int change){
    phase = change;
    cout << "changed: " << phase << endl;
}

void Actable::GetDescription(){
    ifstream taker;
    string descro;

    taker.open(description);

    int steps = 1;
    cout << phase << endl;
    while(!taker.fail() && (steps <= phase)){
        getline(taker, descro);
        steps++;
    }
    

    cout << " ";
    for(int i = 0; i < descro.size(); i++){

        char temp = descro[i];

        if(temp == '.' || temp == '?' || temp == '!' || temp == ':'){
            cout << temp << endl;
        } else {
            cout << temp;
        }
    }

    taker.close();
}

int Actable::CurrPhase(){

    return phase;

}