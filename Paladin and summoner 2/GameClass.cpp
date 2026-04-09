#include "GameClass.h"

GameClass::GameClass(const std::string& characterName, int startLevel, int startHealth)
    : name(characterName), level(startLevel), health(startHealth) {
    std::cout << "Создан персонаж: " << name << std::endl;
}

GameClass::~GameClass() {
    std::cout << "Персонаж " << name << " удален из игры" << std::endl;
}

void GameClass::TakeDamage(int damage) {
    health -= damage;
    std::cout << name << " получил " << damage << " урона. Осталось здоровья: " << health << std::endl;

    if (health <= 0) {
        std::cout << name << " погиб!" << std::endl;
    }
}

void GameClass::LevelUp() {
    level++;
    health += 20; // При повышении уровня здоровье увеличивается
    std::cout << name << " повысил уровень до " << level << "!" << std::endl;
}

void GameClass::DisplayInfo() const {
    std::cout << "=== Информация о персонаже ===" << std::endl;
    std::cout << "Имя: " << name << std::endl;
    std::cout << "Уровень: " << level << std::endl;
    std::cout << "Здоровье: " << health << std::endl;
}

std::string GameClass::GetName() const {
    return name;
}

int GameClass::GetLevel() const {
    return level;
}

int GameClass::GetHealth() const {
    return health;
}