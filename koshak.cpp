#include <iostream>
#include <string>
#include "koshak.h"
using namespace std;


Cat::Cat(const string& name, int age, const string& color){
    this -> name = name;
    this -> age = age;
    this ->color = color;
}


void Cat::printInfo() const{
    cout << "Нейм - - - " << name << endl;
    cout << "Age - - - - " << age << endl;
    cout << "Калор - - - " << color << endl;
}

Cat::~Cat(){
    cout << "Cat - - - " << name << " destroyed" << endl;
}

HouseCat::HouseCat(const string& name, int age, const string& color, const string& ownerName) : Cat(name, age, color){
    this -> ownerName = ownerName;
}

void HouseCat::sound() const{
    cout << name << " purrs - - - Mrr-mrrr" << endl;
}
void HouseCat::printInfo() const {
    Cat::printInfo();
    cout << "Хозяин - - " << ownerName << endl;
}
HouseCat::~HouseCat(){
    cout << "HouseCat - - " << name << " destroyed" << endl;
}

WildCat::WildCat(const string& name, int age, const string& color, const string& habibat) : Cat(name, age, color){
    this -> habibat = habibat;
}

void WildCat::sound() const{
    cout << name << " growls - - Rrrr!" << endl;
}

void WildCat::printInfo() const{
    Cat::printInfo();
    cout << "Среда - - - " << habibat << endl;
}

WildCat::~WildCat(){
    cout << "WildCat " << name << " destroyed" << endl; 
}

PersianCat::PersianCat(const string& name, int age, const string& color, int woolLength) : Cat(name, age, color){
    this -> woolLength = woolLength;
}
void PersianCat::sound() const{
    cout << name << " says softly - - - Meow" << endl;
}
void PersianCat::printInfo() const{
    Cat::printInfo();
    cout << "Длина шерсти - - - " << woolLength << endl;
}
void PersianCat::groom() const{
    cout << name << " needs grooming" << endl;
}
PersianCat::~PersianCat(){
    cout << "PersianCat " << name << "destroyed" << endl;
}


