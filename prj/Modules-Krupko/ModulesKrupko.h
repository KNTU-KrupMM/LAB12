#ifndef MODULES_KRUPKO_H
#define MODULES_KRUPKO_H

#include <string>

// Препроцесорні директиви та макроси згідно із завданням до лабораторної роботи
#define MACRO_FEATURE_ID 100
#define MACRO_STR_HELPER(x) #x
#define MACRO_STR(x) MACRO_STR_HELPER(x)

// Абстрактний тип даних (Клас "Запорожець" / Козак)
class ClassLab12_Krupko {
private:
    int kurenNumber;            // Номер куреня (закрита змінна-член)
    std::string cossackName;    // Ім'я козака (закрита змінна-член)
    int battlesWon;             // Кількість переможних битв (закрита змінна-член)

public:
    // Конструктори
    ClassLab12_Krupko();
    ClassLab12_Krupko(int kuren, std::string name, int battles);

    // Методи доступу та модифікації (інтерфейс інкапсуляції)
    void setKuren(int kuren);
    int getKuren() const;

    void setName(const std::string& name);
    std::string getName() const;

    void addBattle(); // Поведінка об'єкта (збільшення лічильника битв на 1)
    int getBattles() const;

    std::string getFullInfo() const; // Метод отримання повної інформації
};

#endif // MODULES_KRUPKO_H
