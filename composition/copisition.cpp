#include <iostream> 


#include <string>

using namespace std;

class Room {
    public:
    string name;
    string color;

    Room(string n): name(n){}


};
class House{
    private:
    Room room;

    public:
    House(): room("kitchen"){}


    void showRoom(){
        cout<<"Room: "<<room.name<<endl;
    }
};

int main(){
    House house;

    house.showRoom();
}

