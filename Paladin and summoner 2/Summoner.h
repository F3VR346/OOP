#pragma once
#include "GameClass.h"

class Summoner : public GameClass {
private:
    int mana;
    int summonsCount;

public:
    // Конструктор 1: Полный (все параметры)
    Summoner(const std::string& characterName,
        int startLevel,
        int startHealth,
        int startMana,
        int startSummons);

    // Конструктор 2: Только имя (остальное по умолчанию)
    explicit Summoner(const std::string& characterName);

    // Конструктор 3: Конструктор копирования
    Summoner(const Summoner& other);

    // Конструктор 4: Конструктор по умолчанию 
    Summoner();

    // Деструктор
    ~Summoner();

    // Собственные методы
    void CastSpell(const std::string& spellName);
    void SummonCreature();

    // Переопределенные методы
    void DisplayInfo() const override;
    void SpecialAction() override;

    // Дополнительные методы для работы с маной
    void RegenerateMana(int amount);
};