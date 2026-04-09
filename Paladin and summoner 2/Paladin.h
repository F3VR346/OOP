#pragma once
#include "GameClass.h"

class Paladin : public GameClass {
private:
    int armor;
    int holyPower;

public:
    // Конструктор 1: Полный
    Paladin(const std::string& characterName,
        int startLevel,
        int startHealth,
        int startArmor,
        int startHolyPower);

    // Конструктор 2: Только имя
    explicit Paladin(const std::string& characterName);

    // Конструктор 3: Конструктор копирования
    Paladin(const Paladin& other);

    // Конструктор 4: По умолчанию
    Paladin();

    // Деструктор
    ~Paladin();

    // Собственные методы
    void ShieldWall(); // Защитная стена
    void HolyStrike(); // Священный удар

    // Переопределенные методы
    void DisplayInfo() const override;
    void SpecialAction() override;
    void TakeDamage(int damage) override; // Переопределяем метод получения урона

    // Дополнительные методы
    void IncreaseArmor(int amount);
};