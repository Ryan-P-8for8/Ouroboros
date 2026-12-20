#ifndef ROOM_H
#define ROOM_H

#include <iostream>
#include <vector>
#include <string>
#include "Actable.h"



class Room
{
    private:
        
        std::vector <Actable*> contents;
        std::string name; 

    public:
        Room(const std::string& nombre, const std::vector <Actable*>& contents);
        ~Room();
        void PrintInfo();
        vector<Actable*> GetContents();
        string GetName();
        void TakeItem(int dex, vector<Actable*>& inventory);
        void DropItem(int dex, vector<Actable*>& inventory);

};

#endif // ROOM_H

