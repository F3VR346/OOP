#include "Summoner.h"

// Конструктор 1: Полный
Summoner::Summoner(const std::string& characterName, int startLevel,
    int startHealth, int startMana, int startSummons)
    : GameClass(characterName, startLevel, startHealth),
    mana(startMana), summonsCount(startSummons) {
    
}

// Конструктор 2: Только имя
Summoner::Summoner(const std::string& characterName)
    : GameClass(characterName, 1, 80), mana(100), summonsCount(0) {
    
}

// Конструктор 3: Конструктор копирования
Summoner::Summoner(const Summoner& other)
    : GameClass(other), mana(other.mana), summonsCount(other.summonsCount) {
    
}

// Конструктор 4: По умолчанию
Summoner::Summoner()
    : GameClass("Неизвестный призыватель", 1, 80), mana(100), summonsCount(0) {

}

Summoner::~Summoner() {
    std::cout << "Призыватель " << name << " покинул этот мир" << std::endl;
}

void Summoner::CastSpell(const std::string& spellName) {
    if (mana >= 30) {
        mana -= 30;
        std::cout << name << " произносит заклинание: " << spellName
            << "! Осталось маны: " << mana << std::endl;
    }
    else {
        std::cout << name << " не хватает маны для заклинания!" << std::endl;
    }
}

void Summoner::SummonCreature() {
    if (mana >= 50) {
        mana -= 50;
        summonsCount++;
        std::cout << name << " призывает существо! Всего призвано: "
            << summonsCount << ". Осталось маны: " << mana << std::endl;
    }
    else {
        std::cout << name << " не хватает маны для призыва!" << std::endl;
    }
}

void Summoner::DisplayInfo() const {
    GameClass::DisplayInfo(); // Вызов метода родительского класса
    std::cout << "Класс: Призыватель" << std::endl;
    std::cout << "Мана: " << mana << std::endl;
    std::cout << "Призванные существа: " << summonsCount << std::endl;
}

void Summoner::SpecialAction() {
    std::cout << name << " выполняет специальное действие призывателя: Призыв демона!" << std::endl;
    SummonCreature();
}

void Summoner::RegenerateMana(int amount) {
    mana += amount;
    std::cout << name << " восстанавливает " << amount << " маны. Теперь маны: " << mana << std::endl;
}