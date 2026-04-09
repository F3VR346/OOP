#pragma once
#include <string>
#include <iostream>

class GameClass {
protected:
    std::string name;
    int level;
    int health;

public:
    // Конструктор
    GameClass(const std::string& characterName = "Unknown",
        int startLevel = 1,
        int startHealth = 100);

    // Виртуальный деструктор 
    virtual ~GameClass();

    // Собственные методы
    virtual void TakeDamage(int damage);  // Добавлен virtual
    void LevelUp();
    virtual void DisplayInfo() const;      // Добавлен virtual 

    // для полиморфизма
    virtual void SpecialAction() = 0;

    // Геттеры (инкапсуляция)
    std::string GetName() const;
    int GetLevel() const;
    int GetHealth() const;
};