#include<iostream>
#include <string>

using namespace std;

class cellphone{
    private:
    string phoneManufacturer;
    string Modelnumber;
    double retailPrice;

    public:
    cellphone(string phonemanu, string modeln, double retailp ){
        this->Modelnumber = modeln;
        this->phoneManufacturer= phonemanu;
        this->retailPrice =retailp;
    }

    

};