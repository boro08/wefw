#define WIN32_LEAN_AND_MEAN 
#include <iostream>
#include <string>
#include "koshak.h"
#include <windows.h>
using namespace std;
int main(){
    SetConsoleOutputCP(CP_UTF8); 
    HouseCat cat("Антон", 5, "Черный", "Вася");
    HouseCat cat_3("Антоха", 4, "Рыжий", "Анютка");
    WildCat cat_1("Лев", 3, "Грязный", "Рептилоид");
    PersianCat cat_2("Васютак", 2, "Черный", 3);
    cout << "Инф о кошках" << endl;
    cout << "Домаш кошка" << endl;
    cat.printInfo();
    cout << endl << endl;
    cout << "Дикая кошка" << endl;
    cat_1.printInfo();
    cout << endl << endl;
    cout << "Персид кошка" << endl;
    cat_2.printInfo();
    cout << endl << endl;
    cout << "Домашняя кошка" << endl;
    cat_3.printInfo();
    cout << endl << endl;
    return 0;
}
