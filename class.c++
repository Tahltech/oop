#include<iostream>

using namespace std;

// by default  Class is always private
//so includding the access modifier for public makes it accessible in the main 
//funtion that means it can be re-use
//types of access modifies are "public", "private" and "protected"
// Aa class is a blueprint of an object that is it provide the layouts and everything that the object of that particular
//class can have
//an object is an instance of a class that ie it posseses all the characteristics of that class

//we need to know abstraction, encalpsulation, inheritance, 

class  Person{
    public:
   string name;
    int id;
    int age;
   string course;


};

int main(){


    Person l1;
    l1.name = "Mrmark";





    cout <<"hello welcome to oop";

    

}