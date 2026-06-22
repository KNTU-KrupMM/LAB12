#include <iostream>
#include <string>
#include "ModulesKrupko.h"

using namespace std;

int main() {
    int kuren;
    string name;
    int battles;

    cout << "Creation of entity (Class ClassLab12_Krupko - Variant 1)\n";
    cout << "Enter Kuren number: ";
    cin >> kuren;
    cout << "Enter Cossack name: ";
    cin >> name;
    cout << "Enter number of won battles: ";
    cin >> battles;

    // Створення екземпляра класу з введеними користувачем даними
    ClassLab12_Krupko myCossack(kuren, name, battles);

    cout << "\n-------------------- OBJECT INFORMATION --------------------" << endl;
    cout << "Full info: " << myCossack.getFullInfo() << endl;
    cout << "Preprocessor Macro ID value: " << MACRO_FEATURE_ID << endl;
    cout << "------------------------------------------------------------" << endl;

    return 0;
}
