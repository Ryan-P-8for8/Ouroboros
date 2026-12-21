
#include <iostream>
#include <vector>
#include <string>
#include "Character.h"
#include "Room.h"
#include "Actable.h"
#include "EVERAFTER.h"

using namespace std;


//void roomNow();
void inputEval(string putted, Room* currLocation,vector<Actable*> contents);
void caseLowered(string& putted);
void itemInteraction(Actable* used, Actable* useOn, vector<Actable*>& inventory);
void check();
void interactWith(Actable* acted);
//main() at 150!!!


Room* lock = nullptr;
vector<string> commands = {"hint", "interact", "take", "drop", "inventory", "use", "inspect", "forward", "back"};
vector<Actable*> inventory = {};

Character* Disami = new Character("Disami The One", 150, 0.80, 0.80);

bool mushroomInside = false;
bool pumpkinInside = false;
bool greenInside = false;
bool blackInside = false;
bool garlicInside = false;
bool beigeInside = false;

bool soupPrep = false;
bool breadPrep = false;
bool piePrep = false;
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

vector<bool> diningtable = {soupPrep, breadPrep, piePrep, winePrep, incensePrep, false};
vector<bool> goldpot = {mushroomInside, pumpkinInside, greenInside, blackInside, garlicInside, false};
vector<bool> urtimici = {faults, dreams, incenses, false};

bool fulled = false;
bool filled = false;
vector<bool> fullfillment = {fulled, filled};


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
    Actable* vault = new Actable("Safevault", false, "vault.txt");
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
    Actable* picture = new Actable("Painting", false, true, "picture.txt");
    vector<Actable*> seventh = {sign, vine, beetle, catterpiller};
    vector<Actable*> subseventh = {bowl, picture};

    Actable* river = new Actable("River", false, "river.txt");
    Actable* mushroom = new Actable("Mushroom", true, "mushroom.txt");
    vector<Actable*> eigth = {river, mushroom};

    Actable* inscribed = new Actable("Slab", true, "inscribed.txt");
    vector<Actable*> ninth = {inscribed};
    
    Actable* rhyme = new Actable("Mural", false, "rhyme.txt");
    vector<Actable*> tenth = {rhyme};
    
    Character* birdbrat = new Character("Wise, Bothered, Bird", 50, 0.70, 0,  25, "birdbrat.txt");
    Actable* bird = new Actable("Bird", false, "bird.txt");
    vector<Actable*> eleventh = {bird};

    Actable* fruitTree = new Actable("Tree", false, "tree.txt");
    Actable* berryBush = new Actable("Bush", false, "bush.txt");    
    Actable* pumpkin = new Actable("Pumpkin", true, true, "pumpkin.txt");
    Actable* waterWheel = new Actable("Water Wheel", false, "wheel.txt");
    vector<Actable*> twelfth = {fruitTree, berryBush, waterWheel, pumpkin}; 

    Actable* chandelier = new Actable("Chandelier", false, "chandelier.txt");
    Actable* pot = new Actable("Pot", false, "pot.txt");
    Actable* soup = new Actable("Soup", true, "soup.txt");
    Actable* pie = new Actable("Pie", true, "pie.txt");
    Actable* platter = new Actable("Platter", true, "platter.txt");
    Actable* table = new Actable("Table", false, "table.txt");
    Actable* kitcense = new Actable("Kitchen Incense", false, "incensedine.txt");
    vector<Actable*> thirteenth = {chandelier, pot, soup, pie, platter, table, kitcense};
    
    Character* cluster = new Character("Critter Mass", 350, 0.10, 0.20, 10,"masscritter.txt");
    Actable* critters = new Actable("Critters", false, "critters.txt");
    Actable* mittens = new Actable("Oven Mits", false, true, "mittens.txt");
    vector<Actable*> fourteenth = {critters};

    Actable* sarcophagus = new Actable("Sarcophagus", false, "sarcophagus.txt");
    Actable* memoir = new Actable("Eulogy", true, "memoir.txt");
    Actable* feel = new Actable("Body", false, "feel.txt");
    Actable* incense = new Actable("Incense", true, 4, "incense.txt");
    vector<Actable*> fifteenth = {sarcophagus, memoir, feel, incense};

    Character* passagerights = new Character("The Right To Pass", 500, 0, 0.50, 30, "rightofpassage.txt");

    Actable* rightOfPassage = new Actable("Right Door", false, "rightofpassage.txt");
    Actable* heart = new Actable("Heart", false, "heart.txt");
    Actable* nametag = new Actable("Tag", true, "nametag.txt");
    Actable* lookout = new Actable("Lookout", false, "lookout.txt");
    vector<Actable*> sixteenth = {rightOfPassage};
    vector<Actable*> subsixteenth = {heart, nametag, lookout};

    Actable* trapdoor = new Actable("Trapdoor", true, "trapdoor.txt");
    Actable* gear = new Actable("Gear System", false, true, "gear.txt");
    vector<Actable*> seventeenth = {trapdoor};
    vector<Actable*> subseventeenth = {gear};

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

    Room SubSeven("Ritual Altar", subseventh);
    Room SubSixteen("Near Of Hear", subsixteenth);
    Room SubSeventeen("Mechanical Chamber", subseventeenth);

    bool playing = true;

    Room* allLocations[23] = {&One, &Two, &Three, &Four, &Five, &Six, &Seven, &Eight, &Nine, &Ten, &Eleven, &Twelve, &Thirteen, &Fourteen, &Fifteen, &Sixteen, &Seventeen, &Eighteen, &Ninteen, &Twenty, &SubSeven, &SubSixteen, &SubSeventeen};
    
    int dex = 0;

vector<Actable*> tasties;
vector<Actable*> allears;
vector<Actable*> feeling;

//These were just made public so I don't have to pass them everytime I call a function












Room* currLocation = allLocations[0];
vector<Actable*> contents = currLocation->GetContents();




int main(){

    tasties = {fruitTree, berryBush, soup, bowl, bread, pie};
    allears = {mirror, radio, bird, critters, feel, falseMirror};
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

        if(currLocation->GetName() != allLocations[dex]->GetName()){
           currLocation = allLocations[dex];
           currLocation->PrintInfo();
           contents = currLocation->GetContents();
        }

        check();


    }
    return 0;
}







void inputEval(string putted, Room* currLocation, vector<Actable*> contents){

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
                tempName = (contents)[i]->GetName();
                caseLowered(tempName);
                if(putted == tempName){
                    valid = true;
                    pos = i;
                }
            }

            if(valid){
                interactWith(contents[pos]);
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
                tempName = (contents)[i]->GetName();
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
                    tempName = (contents)[i]->GetName();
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

            for(int i = 0; i < contents.size(); i++){
                tempName = (contents)[i]->GetName();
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
                (contents)[pos]->GetDescription();
            }


            break;
        case 7: //Move Forward Through The Rooms
            if(!(dex >= size(allLocations) - 4) && lock == nullptr){
                dex += 1;
            } else {
                cout <<"There is nothing ahead of here" << endl;
            }
            break;

        case 8: //Move Backward Through THe Rooms
            if(lock != nullptr){
                for(int i = 0; i < size(allLocations) - 4; i++){
                    if(lock == (allLocations[i])){
                        dex = i;
                    }
                }
                lock = nullptr;
            } 
            else if(!(dex <= 0)){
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
        else if(oThis == "pie"){
            cout << "The pie is put in the oven and the fire is lit" << endl;
            cout << "After some time, the pie is ready to be served" << endl;
            useOn->PhaseChange(3);
        }
        else if(oThis == "soup"){
            if(soup->CurrPhase() == 3){
                cout << "After putting the pot on the stove, the fire is lit." << endl;
                cout << "The soup is much warmer now" << endl;
            } else {
                cout << "I don't know if it's hot or not" << endl;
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
            useOn->PhaseChange(4);
        }
        if(oThis == "bird"){
            cout << "Are you sure?" << endl;
            getline(cin, uThis);
            caseLowered(uThis);

            if(uThis == "y" || uThis == "yes"){
                birdbrat->battle(inventory, *Disami);
            }
        }
        if(oThis == "critters"){
            cout << "Are you sure?" << endl;
            getline(cin, uThis);
            caseLowered(uThis);

            if(uThis == "y" || uThis == "yes"){
                cluster->battle(inventory, *Disami);
            }
        }
        if(oThis == "right door"){
            cout << "Are you sure?" << endl;
            getline(cin, uThis);
            caseLowered(uThis);

            if(uThis == "y" || uThis == "yes"){
                passagerights->battle(inventory, *Disami);
            }
        }
        if(oThis == "a mirror"){
            cout << "The mirror, already damaged, shatters into several pieces. It is silent now" << endl;
            useOn->PhaseChange(4);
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
        if(pot->CurrPhase() == 3){
            if(oThis == "pot"){
                cout << "After preparing the mushrooms properly, you put the mushrooms in the pot" << endl;
                mushroomInside = true;
            }
        }
    }
    else if(uThis == "slab"){
        if(oThis == "body"){
            cout << "Urtimici's body seems to twitch a bit" << endl;
            faults = true;
        }
    }
    else if(uThis == "pumpkin"){
        if(pot->CurrPhase() == 2){
            if(oThis == "pot"){
                cout << "You add the pumpkin to the pot" << endl;
                pumpkinInside = true;
            }
        }
    }
    else if(uThis == "pie"){
        if(pie->CurrPhase() == 3){
            if(oThis == "table"){
                cout << "The pie is cut and served to each plate on the table" << endl;
                piePrep = true;
            }
        }
    }
    else if(uThis == "pot"){
        if(oThis == "the abyss" || oThis == "abyss"){
            filled = true;
        }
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
            if(used->CurrPhase() == 6){
                cout << "The soup is placed into each of the bowls on the table" << endl;
                soupPrep = true;
            } else {
                cout << "I still need to cook the soup" << endl;
            }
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
        if(oThis == "body"){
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
    else if(uThis == "black shallots"){
        if(pot-> CurrPhase() == 3){
        if(oThis == "pot"){
            cout << "The black shallots have been added after some preperation" << endl;
            blackInside = true;
        }
        }   
    } 
    else if(uThis == "green orange"){
        if(pot->CurrPhase() == 3){
        if(oThis == "pot"){
            cout << "The black shallots have been added after some preperation" << endl;
            greenInside = true;
        }
        }
    } 
    else if(uThis == "orange garlic"){
        if(pot->CurrPhase() == 3){
        if(oThis == "pot"){
            cout << "The black shallots have been added after some preperation" << endl;
            garlicInside = true;
        }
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

    if(fullfillment[0] && fullfillment[1]){
        TheEnd();
    }

    if(Disami->GetHealth() <= 0){
        string haha;
        cout << "YOU HAVE DIED" << endl;
        while(Disami->GetHealth() <= 0){
            getline(cin, haha);
        }
    }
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
        if(feel->CurrPhase() == 2){
            bool changeable = true;
            for(int i = 0; i < urtimici.size() - 1; i++){
                if(!urtimici[i]){
                    changeable = false;
                }
            }
            if(changeable){
                feel->PhaseChange(3);
                urtimici[urtimici.size() - 1] = true;

            }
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


void interactWith(Actable* acted){
    string act = acted->GetName();
    caseLowered(act);

    if(act == "table"){
        if(table->CurrPhase() == 9){
            cout << endl << "URTIMICI'S FEAST" << endl;
            cout << '\t' << "Everyone is here in the dining hall" << endl;
            cout << '\t' << "The food is hot, the music is playing" << endl;
            cout << '\t' << "Everyone is talking, we're all having a good time" << endl;
            cout << '\t' << "It's calming, just being here and enjoying ourselves" << endl;
            cout << '\t' << "Just for a moment, everyone is at peace" << endl;
            fulled = true;
            cout << '\t' << "But, something feels undone" << endl;




        }
    }
    else if(act == "bird"){
        string userInput;
            cout << '\t' << "Do you need something?" << endl;
            getline(cin, userInput);
            caseLowered(userInput);

            if(userInput == "yes"){
                cout << '\t' << "Spit it out then" << endl;
                getline(cin, userInput);
                caseLowered(userInput);

                if(userInput == "invite"){
                    cout << '\t' << "Will there be bread?" << endl;
                    getline(cin, userInput);
                    caseLowered(userInput);
                    
                    if(userInput == "yes" || userInput == "y" || userInput == "Ill try"){
                        cout << "make sure it's there" << endl;
                        Actable* temp;
                        for(int i = 0; i < contents.size() - 1; i++){
                            if(contents[i]->GetName() == bird->GetName()){
                                temp = contents[i];
                                contents.erase(contents.begin() + i);
                                thirteenth.push_back(temp);
                                
                            }
                        }
                        bird->PhaseChange(3);
                        
                    }
                    else{
                        cout << "count me out then" << endl;
                    }
                }
                else{
                    cout << "why would i care about that" << endl;
                }
            } else {
                cout << "THATS WHAT I THOUGHT" << endl; 
            }
    }
    else if(act == "critters"){
        string userInput;
            cout << '\t' << "Hello there sir, what is it you want to tell us?" << endl;
            getline(cin, userInput);
            caseLowered(userInput);

            if(userInput == "invite"){
                cout << '\t' << "music yes yes?" << endl;
                getline(cin, userInput);
                caseLowered(userInput);

                if(userInput == "yes" || userInput == "y"){
                    cout << '\t' << "We will bring the radio then" << endl;
                    getline(cin, userInput);
                    caseLowered(userInput);
                    
                    if(userInput == "yes" || userInput == "y" || userInput == "ok"){
                        cout << "GREAT!" << endl;
                        Actable* temp;
                        for(int i = 0; i < contents.size() - 1; i++){
                            if(contents[i]->GetName() == critters->GetName()){
                                temp = contents[i];
                                contents.erase(contents.begin() + i);
                                thirteenth.push_back(temp);
                                
                            }
                        }
                        critters->PhaseChange(3);
                        
                    }
                    else{
                        cout <<" we wont come if we cant have music " << endl;
                    }
                }
                else{
                    cout << "sorry, we like it here right now" << endl;
                }
            } else {
                cout << "I don't know what that is" << endl; 
        }
    }
    else if(act == "right door"){
        if(rightOfPassage->CurrPhase() == 3){
            lock = &Sixteen;
            dex = 21;
        }
        else if(rightOfPassage->CurrPhase() == 2){
            string userInput;
            cout << '\t' << "STAND BACK, DISAMI THE ONE" << endl;
            getline(cin, userInput);
            caseLowered(userInput);

            if(userInput == "invite"){
                cout << '\t' << "TO A DINNER?" << endl;
                getline(cin, userInput);
                caseLowered(userInput);

                if(userInput == "yes" || userInput == "y"){
                    cout << '\t' << "IS IT THE ONE URTIMICI FORETOLD?" << endl;
                    getline(cin, userInput);
                    caseLowered(userInput);
                    
                    if(userInput == "yes" || userInput == "y" || userInput == "I tried"){
                        cout << "...i will be there then..." << endl;
                        Actable* temp;
                        for(int i = 0; i < contents.size() - 1; i++){
                            if(contents[i]->GetName() == rightOfPassage->GetName()){
                                temp = contents[i];
                                contents.erase(contents.begin() + i);
                                thirteenth.push_back(temp);
                                
                            }
                        }
                        rightOfPassage->PhaseChange(3);
                        
                    }
                    else{
                        cout << "I GUESS NOT...." << endl;
                    }
                }
                else{
                    cout << "I CAN NOT ATTEND, I MUST STAND GUARD" << endl;
                }
            } else {
                cout << "I DO NOT HAVE THE TIME THEN" << endl; 
            }
        }
        else if(rightOfPassage->CurrPhase() == 1){
            cout << '\t' << "STAND BACK" << endl;
            cout << '\t' << "!?!?!?!?!?" << endl;
            cout << '\t' << "YOU ARE NOT PERMISSED BEYOND THIS POINT" << endl;
            cout << '\t' << "Your really alive!?" << endl;
            cout << '\t' << "I AM THE GUARDIAN OF THIS ROOM" << endl;
            cout << '\t' << "YOU ARE NOT TRUSTED, SO YOU WILL NOT ENTER" << endl;
            cout << '\t' << "okay then..." << endl << endl;
            rightOfPassage->PhaseChange(2);
            cout << '\t' << "Agh..." << endl;
            cout << '\t' << "It felt like it was speaking into my mind" << endl;
        }
    }
    else if(act == "a mirror"){
        if(falseMirror->CurrPhase() == 2){ 

        }
    }
    else if(act == "safevault"){
        cout << "The Safevault wants a color-pattern code" << endl;
        cout << "Enter Code: " << endl;
        getline(cin, act);
        caseLowered(act);

        if(act == "teal beige white indigo"){
            cout << "The Safe opens." << endl
            << "Inside there is a shimmer." << endl
            << "The shimmer looks like it's in the shape of a cochlea" << endl
            << "Before I have the chance to think, The shimmer turns into a flash" << endl
            << "My hearing has come back to me" << endl;
            hearing = true;
            vault->PhaseChange(2);
        }
        else {
            cout << "That wasn't it..." << endl;
        }
    }
    else if(act == "tree"){
        cout << "which do you take?" << endl << '\t' <<
        "1: Black Shallots" << endl << '\t' <<
        "2: Beige Cilantro" << endl << '\t' << 
        "3: White Carrot" << endl << '\t' <<
        "4: Orange Garlic" << endl;
        getline(cin, act);
        caseLowered(act);

        if(act == "black shallots" || act == "1"){
            inventory.push_back(new Actable("Black Shallots", true, "blackshallots.txt"));
            cout << "Black Shallots acquired" << endl;
        }
        else if(act == "beige cilantro" || act == "2"){
            inventory.push_back(new Actable("Beige Cilantro", true, "beigecilantro.txt"));
            cout << "Beige Cilantro acquired" << endl;
        }
        else if(act == "white carrot" || act == "3"){
            inventory.push_back(new Actable("White Carrot", true, "whitecarrot.txt"));
            cout << "White Carrot acquired" << endl;
        }
        else if(act == "orange garlic" || act == "4"){
            inventory.push_back(new Actable("Orange Garlic", true, "orangegarlic.txt"));
            cout << "Orange Garlic acquired" << endl;
        }

    }
    else if(act == "bush"){
        cout << "which do you take?" << endl << '\t' <<
        "1: Green Orange" << endl << '\t' <<
        "2: Teal Pepper" << endl << '\t' << 
        "3: Cheri Cherry" << endl << '\t' <<
        "4: Indigo Apple" << endl;
        getline(cin, act);
        caseLowered(act);

        if(act == "green orange" || act == "1"){
            inventory.push_back(new Actable("Green Orange", true, "green.txt"));
            cout << "Green Orange acquired" << endl;
        }
        else if(act == "teal pepper" || act == "2"){
            inventory.push_back(new Actable("Teal Pepper", true, "teal.txt"));
            cout << "Teal Pepper acquired" << endl;

        }
        else if(act == "cheri cherry" || act == "3"){
            inventory.push_back(new Actable("Cheri Cherry", true, "cheri.txt"));
            cout << "Cheri Cherry acquired" << endl;
        }
        else if(act == "indigo apple" || act == "4"){
            inventory.push_back(new Actable("Indigo Apple", true, "indigo.txt"));
            cout << "Indigo Apple acquired" << endl;
        }

    }
    else if(act == "vine"){
        lock = &Seven;
        dex = 20;
    }
    else if(act == "trapdoor"){
        lock = &Seventeen;
        dex = 22;
    }
    else{
        cout << "Nothing Happened" << endl;
    }
}