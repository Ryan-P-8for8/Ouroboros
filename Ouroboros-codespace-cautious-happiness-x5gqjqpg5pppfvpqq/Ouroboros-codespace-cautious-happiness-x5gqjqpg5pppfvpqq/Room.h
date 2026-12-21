#ifndef ROOM_H
#define ROOM_H

#include <iostream>
#include <vector>
#include <string>
#include "Actable.h"

using namespace std;


class Room
{
    private:
        
        vector <Actable*> contents;
        string name; 

    public:
        Room(const string& nombre, const vector <Actable*>& contents);
        ~Room();
        void PrintInfo();
        vector<Actable*> GetContents();
        string GetName();
        void TakeItem(int dex, vector<Actable*>& inventory);
        void DropItem(int dex, vector<Actable*>& inventory);

};

#endif // ROOM_H

