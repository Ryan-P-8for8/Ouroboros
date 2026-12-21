#include <iostream>
#include <vector>
#include <string>
#include "Room.h"

using namespace std;

Room::Room(const string& nombre, const vector <Actable*>& contents){
    name = nombre;
    this -> contents = contents;
}
    



Room::~Room()
{

}

void Room::PrintInfo(){
    cout << "Room: " << name << endl;
    cout << "In This Room: " << endl;
    for(unsigned int i = 0; i < contents.size(); i++){
         cout << "-" << contents[i]->GetName() << endl;
    }
}

vector<Actable*> Room::GetContents(){
    return contents;
}

string Room::GetName(){
    return name;
}

void Room::DropItem(int dex, vector<Actable*>& inventory){
    contents.push_back((inventory)[dex]);
    inventory.erase(inventory.begin() + dex);
    cout << (contents)[contents.size() - 1]->GetName() << " has been dropped" << endl;
}

void Room::TakeItem(int dex, vector<Actable*>& inventory){

    if(contents[dex]->Takeability()){
        Actable* temp = contents[dex];
        cout << (contents)[dex]->GetName() << " has been aqcuired" << endl;
        contents.erase(contents.begin() + dex);   
        inventory.push_back(temp);
        
    }else{
        cout << "I shouldn't try and take this..." << endl;
    }
    
}