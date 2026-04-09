#include <iostream>
#include <vector>
#include <memory>
#include "GameClass.h"
#include "Summoner.h"
#include "Paladin.h"

// Функция для демонстрации полиморфизма


int main() {
    setlocale(LC_ALL, "Russian"); // Для поддержки русского языка в консоли
    

    // Создаем вектор указателей на родительский класс
    
  
    GameClass* character[]
    {
        new Summoner("Сон Джин-Ву", 5, 100, 150, 2),
        new Summoner("Сон Джин-Ву"),
        new Summoner("Сон Джин-Ву", 5, 100, 150, 2),
        new Summoner(""),
        new Paladin("Артас", 3, 150, 60, 40),
        new Paladin("Артас"),
        new Paladin("Артас", 3, 150, 60, 40),
        new Paladin("")

    };

    character[0]->GetName();  
    character[0]->GetLevel();
    character[0]->GetHealth();

    // Проверяем, что characters[0] действительно Summoner перед вызовом

        dynamic_cast<Summoner*>(character[0])->CastSpell("Огненный шар");
        dynamic_cast<Summoner*>(character[0])->SummonCreature();
        dynamic_cast<Summoner*>(character[0])->RegenerateMana(30);
    
 
        

    




    

    return 0;
}