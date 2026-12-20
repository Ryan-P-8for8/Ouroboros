
#include <iostream>
#include <vector>
#include <string>
#include "Room.h"
#include "Actable.h"

using namespace std;


void roomNow();
void inputEval(string putted, Room* currLocation,vector<Actable>* contents);
void caseLowered(string& putted);
void itemInteraction(Actable* used, Actable* useOn, vector<Actable*>& inventory);
void check();
void interactWith();
//main() at 150!!!


bool lock = false;
vector<string> commands = {"hint", "interact", "take", "drop", "inventory", "use", "inspect", "forward", "back"};
vector<Actable*> inventory = {};


bool mushroomInside = false;
bool pumpkinInside = false;
bool greenInside = false;
bool blackInside = false;
bool garlicInside = false;
bool beigeInside = false;

bool soupPrep = false;
bool breadPrep = false;
bool winePrep = false;
bool incensePrep = false;

bool faults = false;
bool dreams = false;
bool incenses = false;

bool taste = false;
bool hearing = false;
bool touch = false; 
bool smell = false;

bool fixed = false;

vector<bool> diningtable = {soupPrep, breadPrep, winePrep, incensePrep, false};
vector<bool> goldpot = {mushroomInside, pumpkinInside, greenInside, blackInside, garlicInside, beigeInside, false};
vector<bool> urtimici = {faults, dreams, incenses, false};




//Making interactable stuff for the game and each room that will be in the game
    Actable* mirror = new Actable("Mirror", false, "mirror.txt");
    Actable* lighter = new Actable("Lighter", true, "lighter.txt");
    vector<Actable*> first = {mirror, lighter};

    Actable* Atumital = new Actable("Atumital", false, "atumital.txt");
    vector<Actable*> second = {Atumital};

    Actable* mapOfOuro = new Actable("Map", true, "mo.txt");
    vector<Actable*> third = {mapOfOuro};

    Actable* boat = new Actable("Boat", false, "boat.txt");
    Actable* radio = new Actable("Radio", true, "radio.txt");
    Actable* vault = new Actable("Vault Box", false, "vault.txt");
    vector<Actable*> fourth = {boat, radio, vault};

    Actable* wine = new Actable("Wine", false, "wine.txt");
    Actable* bread = new Actable("Bread", true, "bread.txt");
    vector<Actable*> fifth = {wine, bread};

    Actable* scimitar = new Actable("Scimitar", true, "scimitar.txt");
    Actable* filter = new Actable("Filter", true, "filter.txt");
    Actable* pouch = new Actable("Pouch", true, "pouch.txt");
    Actable* butane = new Actable("Butane", false, "butane.txt");
    vector<Actable*> sixth = {scimitar, filter, pouch, butane};

    Actable* sign = new Actable("Sign", false, "sign.txt");
    Actable* vine = new Actable("Vine", false, "vine.txt");
    Actable* beetle = new Actable("Beetle", true, "beetle.txt");
    Actable* catterpiller = new Actable("Catterpillar", true, "catterpillar.txt");
    Actable* bowl = new Actable("Bowl", false, true, "bowl.txt"); //Climb the vine
    Actable* picture = new Actable("Picture", false, true, "picture.txt");
    vector<Actable*> seventh = {sign, vine, beetle, catterpiller, bowl, picture};
    
    Actable* river = new Actable("River", false, "river.txt");
    Actable* mushroom = new Actable("Mushroom", true, "mushroom.txt");
    vector<Actable*> eigth = {river, mushroom};

    Actable* inscribed = new Actable("Stone Slab", true, "inscribed.txt");
    vector<Actable*> ninth = {inscribed};
    
    Actable* rhyme = new Actable("Golden Mural", false, "rhyme.txt");
    vector<Actable*> tenth = {rhyme};
    
    Actable* bird = new Actable("Bird", false, "bird.txt");
    vector<Actable*> eleventh = {bird};

    Actable* fruitTree = new Actable("Tree", false, "tree.txt");
    Actable* berryBush = new Actable("Bush", false, "bush.txt");
    Actable* vineyard = new Actable("Vineyard", false, "vineyard.txt");
    Actable* pumpkin = new Actable("Pumpkin", true, true, "pumpkin.txt");
    Actable* waterWheel = new Actable("Water Wheel", false, "wheel.txt");
    vector<Actable*> twelfth = {fruitTree, berryBush, vineyard, waterWheel}; 

    Actable* chandelier = new Actable("Chandelier", false, "chandelier.txt");
    Actable* pot = new Actable("Pot", false, true, "pot.txt");
    Actable* soup = new Actable("Soup", true, "soup.txt");
    Actable* pie = new Actable("Pie", true, "pie.txt");
    Actable* platter = new Actable("Platter", true, "platter.txt");
    Actable* table = new Actable("Table", false, "table.txt");
    Actable* kitcense = new Actable("Kitchen Incense", false, "incensedine.txt");
    vector<Actable*> thirteenth = {chandelier, pot, soup, pie, platter, table, kitcense};
    
    Actable* critters = new Actable("Critters", false, "critters.txt");
    Actable* mittens = new Actable("Oven Mits", false, "mittens.txt");
    vector<Actable*> fourteenth = {critters, mittens};

    Actable* sarcophagus = new Actable("Sarcophagus", false, "sarcophagus.txt");
    Actable* memoir = new Actable("Eulogy", true, "memoir.txt");
    Actable* feel = new Actable("Body", false, true, "feel.txt");
    Actable* incense = new Actable("Incense", true, 4, "incense.txt");
    vector<Actable*> fifteenth = {sarcophagus, memoir, feel, incense};

    Actable* rightOfPassage = new Actable("Right Door", false, "rightofpassage.txt");
    vector<Actable*> sixteenth = {rightOfPassage};

    Actable* trapdoor = new Actable("Trapdoor", true, "trapdoor.txt");
    Actable* gear = new Actable("Gear System", false, true, "gear.txt");
    vector<Actable*> seventeenth = {trapdoor, gear};

    Actable* falseMirror = new Actable("A Mirror", false, "falsemirror.txt");
    vector<Actable*> eighteenth = {falseMirror};

    Actable* hole = new Actable("The Abyss", false, "hole.txt");
    vector<Actable*> nineteenth = {hole};

    Actable* tail = new Actable("Tail", false, "tail.txt");
    Actable* pearl = new Actable("Pearl", true, "pearl.txt");
    vector<Actable*> twentieth = {tail, pearl};

    Room One("Backtail", first);
    Room Two("Montesiepi", second);
    Room Three("Barren Side", third);
    Room Four("Broke-Fen Boat", fourth);
    Room Five("Cargo Yard", fifth);
    Room Six("Utility Fare", sixth);
    Room Seven("Au dieu", seventh);
    Room Eight("Gastric River", eigth);
    Room Nine("His Truth", ninth);
    Room Ten("His Visage", tenth);
    Room Eleven("The Nest", eleventh);
    Room Twelve("Grand Conservatory", twelfth);
    Room Thirteen("Dining Hall", thirteenth);
    Room Fourteen("The Black of Pitch", fourteenth);
    Room Fifteen("Eternal Memorial", fifteenth);
    Room Sixteen("The Right",  sixteenth);
    Room Seventeen("Empty Dwelling", seventeenth);
    Room Eighteen("Allo", eighteenth);
    Room Ninteen("Abyssal Obesrvatory", nineteenth);
    Room Twenty("Tailback", twentieth);

    bool playing = true;

    Room allLocations[20] = {One, Two, Three, Four, Five, Six, Seven, Eight, Nine, Ten, Eleven, Twelve, Thirteen, Fourteen, Fifteen, Sixteen, Seventeen, Eighteen, Ninteen, Twenty};
    
    int dex = 0;

vector<Actable*> tasties;
vector<Actable*> allears;
vector<Actable*> feeling;

//These were just made public so I don't have to pass them everytime I call a function
















int main(){
    Room* currLocation = &allLocations[0];
    vector<Actable*> contents = currLocation->GetContents();


    tasties = {fruitTree, berryBush, soup, bowl, bread, pie};
    allears = {mirror, radio, bird, critters, feel, rightOfPassage, falseMirror};
    feeling = {picture, soup};





        string userInput;
    
        cout <<  "THE ABYSS OF OUROBOROS" << endl;
        cout << "type \' hint \' for information on the commmand list" << endl;
        cout << "type \'y\' or \'n\' when prompted with yes or no questions" << endl << endl;

        cout << 
        "Everything is dark, Silent too. it can't be attributed to a something." << endl <<
        "I feel strange, or at least I'd like to say so. I feel nonexistant" << endl <<
        "I try to to turn over, or at least I think I do. The darkness lights up a bit" << endl <<
        "It's light, shining through my eyelids. My eyes are closed" << endl <<
        "What's going on, why am I like this, can I put myself back to normal?" << endl <<
        "..." << endl <<
        "ARE YOU READY TO OPEN YOUR EYES?" << endl;
        
        getline(cin, userInput);
        while(userInput != "y"){
            cout << "READY?" << endl;
            getline(cin, userInput);
        }

        currLocation->PrintInfo();


    while(playing){
        
        cout << "What do you do?" << endl;
        getline(cin, userInput);
        inputEval(userInput, currLocation, contents);

        if(currLocation->GetName() != allLocations[dex].GetName()){
           currLocation = &allLocations[dex];
           currLocation->PrintInfo();
           contents = currLocation->GetContents();
        }

        //check();


    }
    return 0;
}







void inputEval(string putted, Room* currLocation,vector<Actable*> contents){

    int choice = -1;
    caseLowered(putted);

    for(unsigned int i = 0; i < commands.size(); i++){
        if(putted == commands[i]){
            choice = i;
        }
    }



    bool valid = false;
    int pos = -1;
    Actable* tempItem;
    string tempName;

    switch(choice){
        case 0: //Hint 
            break;
        case 1: //Interact/Tinker With Stuff
            cout << "With What?" << endl;
            getline(cin, putted);

            for(int i = 0; i < contents.size(); i++){
                tempName = (contents)[i].GetName();
                caseLowered(tempName);
                if(putted == tempName){
                    valid = true;
                    pos = i;
                }
            }

            if(valid){
                //interactWith();
            }
            else {
                cout << "That isn't around here" << endl;
            }
            
            break;
        case 2: //Taking items
            cout << "Which Item?" << endl;
            getline(cin, putted);
            caseLowered(putted);

           
            for(int i = 0; i < contents.size(); i++){
                tempName = (*contents)[i].GetName();
                caseLowered(tempName);
                if(putted == tempName){
                    valid = true;
                    pos = i;
                }
            }

            if(valid){
                currLocation->TakeItem(pos, inventory);
                
            } else {
                cout << "That isn't here" << endl << endl;
            }

            break;


        case 3: //Drop items

            cout << "Drop Which Item?" << endl;
            getline(cin, putted);
            caseLowered(putted);

            for(unsigned int i = 0; i < inventory.size(); i++){
                tempName = inventory[i]->GetName();
                caseLowered(tempName);
                if(putted == tempName){
                    valid = true;
                    pos = i;
                }
            }

            if(valid){
                currLocation->DropItem(pos, inventory);
            } else {
                cout << "I don't have that item" << endl << endl;
            }

            break;
            
        case 4: //See items in Inventory
            for(int i = 0; i < inventory.size(); i++){
                cout << i << ": " << inventory[i]->GetName() << endl;
            }
            break;
        case 5: //Use an item from inventory
            cout << "Which Item?" << endl;
             getline(cin, putted);
            caseLowered(putted);

            for(unsigned int i = 0; i < inventory.size(); i++){
                tempName = inventory[i]->GetName();
                caseLowered(tempName);
                if(putted == tempName){
                    valid = true;
                    pos = i;
                }
            }
            if(valid){
    
                tempItem = inventory[pos];
                valid = false;
                pos = -1;
                cout << "On what?" << endl;
                getline(cin, putted);
                caseLowered(putted);
                
                for(int i = 0; i < contents.size(); i++){
                    tempName = (contents)[i].GetName();
                    caseLowered(tempName);
                    if(putted == tempName){
                        valid = true;
                        pos = i;
                    }
                }
                if(valid){
                    itemInteraction(tempItem, (contents)[pos], inventory);
                }else{
                    cout << "That isn't in here" << endl;
                }

            } else {
                cout << "I don't have that item" << endl;
            }
            break;
        case 6: //Observe items for info on them
            
            cout << "Inspect What?" << endl;
            getline(cin, putted);
            caseLowered(putted);

            for(int i = 0; i < contents->size(); i++){
                tempName = (*contents)[i].GetName();
                caseLowered(tempName);
                if(putted == tempName){
                    valid = true;
                    pos = i;
                }
            }

            if(!valid){
                for(unsigned int i = 0; i < inventory.size(); i++){
                    tempName = inventory[i]->GetName();
                    caseLowered(tempName);
                    if(putted == tempName){
                        valid = true;
                        pos = i;
                    }
                }
                if(valid){
                    inventory[pos]->GetDescription();
                } else {
                    cout << "That isn't around here" << endl;
                }
            } else {
                (*contents)[pos].GetDescription();
            }


            break;
        case 7: //Move Forward Through The Rooms
            if(!(dex >= size(allLocations) - 1)){
                dex += 1;
            }
            break;

        case 8: //Move Backward Through THe Rooms
            if(!(dex <= 0)){
                dex -= 1;
            }
            break;
    }
}



void itemInteraction(Actable* used, Actable* useOn, vector<Actable*>& inventory){
    string uThis = used->GetName();
    string oThis = useOn->GetName();
    caseLowered(uThis);
    caseLowered(oThis);

    //These are the different interactions that can happen between objects/characters

    if(uThis == "lighter"){
        if(oThis == "incense"){
            cout << "The incense is lit" << endl << endl;
            incenses = true;
        } 
        else if(oThis == "spare incense"){
            cout << "The incense is lit" << endl << endl;
            useOn->PhaseChange(2);
        }
        else if(oThis == "kitchen incense"){
            cout << "The incense has been lit" << endl << endl;
            useOn->PhaseChange(2);
            incensePrep = true;
        }
        else if(oThis == "pot"){
            if(useOn->CurrPhase() == 5){
                cout << "The fire under the Golden Pot is lit" << endl
                << "After some time, the soup is ready to be served" << endl;
                useOn->PhaseChange(6);
            } else {
                cout << "I should put the ingredients in first" << endl;
            }
        }
    }
    else if(uThis == "bread"){
        if(oThis == "table"){
            cout << "The bread has been served to each plate." << endl 
            << "I made sure that the bird got a little bit more than everyone else." << endl;
            breadPrep = true;
        }
    }
    else if(uThis == "scimitar"){
        if(oThis == "vineyard"){
            cout << "The vines have been cut." << endl << 
            "Underneath lie a plethora of vegetables." << endl
            << "most notably, a fairly large pumpkin" << endl;
        }
        if(oThis == "pumpkin"){
            cout << "The pumpkin is cut into pieces." << endl;
            useOn->PhaseChange(2);
        }
        if(oThis == "mirror"){
            cout << "The Mirror shatters into several pieces. There is no response now." << endl;
            useOn->PhaseChange(2);
        }
        if(oThis == "bird"){

        }
        if(oThis == "critters"){

        }
        if(oThis == "soup"){

        }
        if(oThis == "right door"){

        }
        if(oThis == "a mirror"){
            cout << "The mirror, already damaged, shatters into several pieces. It is silent now" << endl;
            useOn->PhaseChange(2);
        }
        if(oThis == "tail"){
            cout << ".... My scimitar shattered into pieces...." << endl;
            used->PhaseChange(2);
            
        }
    }
    else if(uThis == "pouch"){
        if(oThis == "wine"){
            cout << "Using the pouch and integrated inside of it, there is now a clean pouch full of clean wine" << endl;
            used->PhaseChange(2);
        }
    }
    else if(uThis == "mushroom"){
        if(oThis == "pot"){
            cout << "After preparing the mushrooms properly, you put the mushrooms in the pot" << endl;
            mushroomInside = true;
        }
    }
    else if(uThis == "stone slab"){
        if(oThis == "urtimici's body"){
            cout << "Urtimici's body seems to twitch a bit" << endl;
            faults = true;
        }
    }
    else if(uThis == "pumpkin"){
        if(oThis == "pot"){
            cout << "You add the pumpkin to the pot" << endl;
            pumpkinInside = true;
        }
    }
    else if(uThis == "pot"){
        if(oThis == "river"){
            cout << "Carefully, I fill the pot with the gastric mix." << endl
            << "The pot remains unaffected, and now I have a highly corrosive liquid" << endl;
            used->PhaseChange(2);
        }
        if(oThis == "gear"){
            cout << "I pour the mix over the gears." << endl <<
            "As expected, the gears themselves are left unphased, but the debris is dissolved enough" << endl
            << "The gears are turning" << endl;
            useOn->PhaseChange(2);
            used->PhaseChange(1);

        }
        if(oThis == "water wheel"){
            cout << "The pot is now filled with water. I can use this for the soup." << endl;
            used->PhaseChange(3);
        }
        if(oThis == "table"){
            cout << "The soup is placed into each of the bowls on the table" << endl;
            soupPrep = true;
        }
    }
    else if(uThis == "platter"){
        if(oThis == "bowl"){
            cout << "I let the shimmer slide off the platter into the bowl" << endl
            << "As the shimmer makes contact with the liquid, I can start to taste the inside of my mouth" << endl
            << "My taste had come back to me" << endl;
            taste = true;
        }
    } 

    else if(uThis == "eulogy"){
        if(oThis == "urtimici's body"){
            cout << "Urtimici's body twitches slightly" << endl;
            dreams = true;
        }
    }
    else if(uThis == "pearl"){
        if(oThis == "water wheel"){
            cout << "After washing it in the water, the pearl comes out looking wonderful" << endl
            << "The Pearl is now a shiny white" << endl;
            used->PhaseChange(2);
        }
    }
    else{
        cout << "Nothing happened" << endl;
    }
}

void caseLowered(string& putted){
    for(unsigned int i = 0; i < putted.size(); i++){
        putted[i] = tolower(putted[i]);
    }
}

void check(){

    if(!(diningtable[diningtable.size() - 1])){
        bool changeable = true;
        for(int i = 0; i < diningtable.size() - 1; i++){
            if(!diningtable[i]){
                changeable = false;
            }
        }
        if(changeable){
            table->PhaseChange(9);
            diningtable[diningtable.size() - 1] = true;
        } else {
            if(incensePrep){
                if(winePrep){
                    table->PhaseChange(6);
                } else if(breadPrep && soupPrep){
                    table->PhaseChange(7);
                } else {
                    table->PhaseChange(3);
                }
            } else {
                if(winePrep){
                    if(breadPrep && soupPrep){
                        table->PhaseChange(8);
                    } 
                    else{
                        table->PhaseChange(4);
                    }
                } else if(breadPrep && soupPrep){
                    table->PhaseChange(5);
                }
            }
        }
        
    }
    
    if(!(goldpot[goldpot.size() - 1])){
        bool changeable = true;
        for(int i = 0; i < goldpot.size() - 1; i++){
            if(!goldpot[i]){
                changeable = false;
            }
        }
        if(changeable){
            feel->PhaseChange(5);
            touch = true;
            goldpot[goldpot.size() - 1] = true;

        }
    }

    if(!(urtimici[urtimici.size() - 1])){
        bool changeable = true;
        for(int i = 0; i < urtimici.size() - 1; i++){
            if(!urtimici[i]){
                changeable = false;
            }
        }
        if(changeable){
            feel->PhaseChange(2);
            urtimici[urtimici.size() - 1] = true;

        }
    }



    if(taste){
        for(int i = 0; i < tasties.size(); i++){
            int temp = (tasties)[i]->CurrPhase() + 1;
            (tasties)[i]->PhaseChange(temp);
        }
        taste = false;
    }

    if(hearing){
        for(int i = 0; i < allears.size(); i++){
            (allears)[i]->PhaseChange(((allears)[i]->CurrPhase()) + 1);
        }
        hearing = false;
    }

    if(touch){
        for(int i = 0; i < feeling.size(); i++){
            feeling[i]->PhaseChange((feeling[i]->CurrPhase()) + 1);
        }
        touch = false;
    }
}
