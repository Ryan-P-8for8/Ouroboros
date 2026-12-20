#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Character
{
private:
    vector<string> keyWords;
    int attitude;
    string nameTag;
public:
    Character(vector<string> keyWords, string nameTag);
    ~Character();
    void Evaluation(string put);
};

Character::Character(vector<string> keyWords, string nameTag)
{
}

Character::~Character()
{
}

void Character::Evaluation(string put){

}