#ifndef ACTABLE_H
#define ACTABLE_H

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class Actable
{
    private:
        string name;
        bool takeable;
        int phase = 1;
        bool hidden = false;
        string description;

    public:
        Actable(string name, bool takeable, string description);
        Actable(string name, bool takeable, bool hidden, string description);

        ~Actable();

        string GetName();
        bool Takeability();
        void PhaseChange(int change);
        void GetDescription();
        int CurrPhase();
};

#endif // ACTABLE_H
