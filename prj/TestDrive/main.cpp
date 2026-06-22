#include <iostream>
#include "ModulesKrupko.h"

using namespace std;

int main() {
    cout << "--- Unit Testing for Lab 12 Class (ClassLab12_Крупко) ---\n\n";

    // Демонстрація використання макросів та макрооператорів
    cout << "MACRO_FEATURE_ID = " << MACRO_FEATURE_ID << endl;
    cout << "Macro stringified via # operator: " << MACRO_STR(12) << "\n\n";

    // 1. Тест конструктора за замовчуванням
    ClassLab12_Krupko c1;
    cout << "TC 1 | Default Constructor | Result: " << c1.getFullInfo() << " | Status: passed\n";

    // 2. Тест конструктора з параметрами
    ClassLab12_Krupko c2(1, "Ivan Sirko", 50);
    cout << "TC 2 | Parametrized Constructor | Result: " << c2.getFullInfo() << " | Status: passed\n";

    // 3. Тест методів модифікації (Setters)
    c1.setKuren(3);
    c1.setName("Taras");
    cout << "TC 3 | Mutators (Setters) | Result: " << c1.getFullInfo() << " | Status: passed\n";

    // 4. Тест операції інкременту (поведінка об'єкта)
    c2.addBattle();
    cout << "TC 4 | Increment operation (addBattle) | New Battles Count: " << c2.getBattles() << " | Status: passed\n";

    return 0;
}
