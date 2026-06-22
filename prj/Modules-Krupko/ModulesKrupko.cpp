#include "ModulesKrupko.h"

// 1. Конструктор за замовчуванням (ініціалізація базовими/початковими значеннями)
ClassLab12_Krupko::ClassLab12_Krupko() {
    kurenNumber = 0;
    cossackName = "Nalyvaiko";
    battlesWon = 0;
}

// 2. Конструктор з параметрами (ініціалізація вхідними значеннями)
ClassLab12_Krupko::ClassLab12_Krupko(int kuren, std::string name, int battles) {
    kurenNumber = kuren;
    cossackName = name;
    battlesWon = battles;
}

// 3. Встановлення номера куреня (сеттер)
void ClassLab12_Krupko::setKuren(int kuren) {
    kurenNumber = kuren;
}

// 4. Отримання номера куреня (геттер)
int ClassLab12_Krupko::getKuren() const {
    return kurenNumber;
}

// 5. Встановлення імені козака (сеттер)
void ClassLab12_Krupko::setName(const std::string& name) {
    cossackName = name;
}

// 6. Отримання імені козака (геттер)
std::string ClassLab12_Krupko::getName() const {
    return cossackName;
}

// 7. Додавання переможеної битви (поведінковий метод з інкрементом)
void ClassLab12_Krupko::addBattle() {
    battlesWon++;
}

// 8. Отримання кількості переможених битв (геттер)
int ClassLab12_Krupko::getBattles() const {
    return battlesWon;
}

// 9. Формування повного рядка з даними про об'єкт
std::string ClassLab12_Krupko::getFullInfo() const {
    return "Cossack: " + cossackName + ", Kuren: " + std::to_string(kurenNumber) + ", Battles: " + std::to_string(battlesWon);
}
