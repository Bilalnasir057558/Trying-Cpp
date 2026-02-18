/*
#include<iostream>
#include<vector>
using namespace std;

// simple Chair class which can exist on its own
class Chair {

};

class Room {
    vector<Chair*> chairs; //Room contains a vector of pointers to Chair objects.
                            //Room will store references (not the actual chair objects).

// Room "has-a" collection of Chair, but it does not own them. It only stores pointers.
// This is aggregation.

public:
    Room() { // constructor
        for(int i=0; i<=50; i++) {
            chairs.push_back(NULL); //It initializes the chairs vector with 51 empty slots (0 to 50) and fills them with NULL.
        }
    }

    // Function to Add a chair at a specific position (chair number) in the room.
    void addChair(Chair* chair1, int chairno) {
        if(chairno >= 0 && chairno <= 50) {
            chairs[chairno] = chair1;  //Stores the pointer to the chair in the chairs vector
        }
    }

    //This function returns the chair pointer at the given index.
    Chair* getchair(int chairno) {
        if(chairno >= 0 && chairno <= 50) {
            return chairs[chairno];
        }
        else return NULL;
    }
};

int main() {
    Chair ch[21]; // Chair objects
    Room r1; // Room object
    cout<< "Room Details : \n";
    for(int i = 0; i <= 20; i++) {
        r1.addChair(&ch[i], i);
        cout<< "Chair No " << i << " has been placed at " << r1.getchair(i) << endl;
    }
    return 0;
}
*/

// Example 2
#include<iostream>
using namespace std;
class Engine {
public:
    string model;

    Engine(string mod) : model(mod) {}

    void start() {
        cout<< "Engine " << model << " started." << endl;
    }
};

class Car {
public:
    string make;
    Engine* engine;  // Aggregation : Car "has-a" Engine

    Car(string mak, Engine* engine) : make(mak), engine(engine) {}

    void drive() {
        cout<< "Driving " << make << " with ";
        engine->start();
    }
};
int main() {
    Engine myengine("V8");
    Car mycar("Toyota", &myengine); // mycar aggregates myengine
    mycar.drive();
    return 0;
}