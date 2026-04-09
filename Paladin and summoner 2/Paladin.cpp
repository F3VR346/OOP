#include "Paladin.h"

// Конструктор 1: Полный
Paladin::Paladin(const std::string& characterName, int startLevel,
    int startHealth, int startArmor, int startHolyPower)
    : GameClass(characterName, startLevel, startHealth),
    armor(startArmor), holyPower(startHolyPower) {
   
}

// Конструктор 2: Только имя
Paladin::Paladin(const std::string& characterName)
    : GameClass(characterName, 1, 120), armor(50), holyPower(30) {
    
}

// Конструктор 3: Конструктор копирования
Paladin::Paladin(const Paladin& other)
    : GameClass(other), armor(other.armor), holyPower(other.holyPower) {
    
}

// Конструктор 4: По умолчанию
Paladin::Paladin()
    : GameClass("Неизвестный паладин", 1, 120), armor(50), holyPower(30) {
    
}

Paladin::~Paladin() {
    std::cout << "Паладин " << name << " пал в бою, но его дело будет жить" << std::endl;
}

void Paladin::ShieldWall() {
    if (holyPower >= 20) {
        holyPower -= 20;
        armor += 30;
        std::cout << name << " активирует Стену Щита! Броня увеличена до "
            << armor << ". Осталось священной силы: " << holyPower << std::endl;
    }
    else {
        std::cout << name << " не хватает священной силы для Стены Щита!" << std::endl;
    }
}

void Paladin::HolyStrike() {
    if (holyPower >= 25) {
        holyPower -= 25;
        int damage = 50 + (armor / 5); // Урон зависит от брони
        std::cout << name << " наносит Священный Удар! Урон: " << damage
            << ". Осталось священной силы: " << holyPower << std::endl;
    }
    else {
        std::cout << name << " не хватает священной силы для удара!" << std::endl;
    }
}

void Paladin::DisplayInfo() const {
    GameClass::DisplayInfo();
    std::cout << "Класс: Паладин" << std::endl;
    std::cout << "Броня: " << armor << std::endl;
    std::cout << "Священная сила: " << holyPower << std::endl;
}

void Paladin::SpecialAction() {
    std::cout << name << " выполняет специальное действие паладина: Божественная защита!" << std::endl;
    ShieldWall();
}

void Paladin::TakeDamage(int damage) {
    // Паладин получает уменьшенный урон из-за брони
    int reducedDamage = damage - (armor / 10);
    if (reducedDamage < 0) reducedDamage = 0;

    std::cout << name << " (Паладин) получает " << damage << " урона, но броня поглощает "
        << (damage - reducedDamage) << " урона" << std::endl;

    GameClass::TakeDamage(reducedDamage); // Вызов метода родителя
}

void Paladin::IncreaseArmor(int amount) {
    armor += amount;
    std::cout << name << " увеличивает броню на " << amount << ". Теперь броня: " << armor << std::endl;
}