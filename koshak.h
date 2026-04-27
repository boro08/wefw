#pragma once
#include <iostream>
#include <string>
using namespace std;
class Cat{
protected:
    string name;
    int age;
    string color;
public:
  
    Cat(const string& name, int age, const string& color);
    void printInfo() const;
    string GetName() const { return name; }
    int GetAge() const { return age; }
    string GetColor() const { return color; }
    ~Cat();
};

class HouseCat : public Cat{
private:
    string ownerName;

public:
    HouseCat(const string& name, int age, const string& color, const string& ownerName);
    void sound() const;
    void printInfo() const;
    ~HouseCat();
};
class WildCat : public Cat{
private:
    string habibat;

public:
    WildCat(const string& name, int age, const string& color, const string& habibat);
    void sound() const;
    void printInfo() const;
    ~WildCat();
};
class PersianCat : public Cat{
private:
    int woolLength;

public:
    PersianCat(const string& name, int age, const string& color, int woolLength);
    void sound() const;
    void printInfo() const;
    void groom() const;
    ~PersianCat();
};
