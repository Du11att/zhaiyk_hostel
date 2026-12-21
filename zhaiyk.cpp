#include <iostream>
#include <string>
#include <vector>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

// Тізімді экранға шығару
void show(const vector<string>& list) {
    if (list.empty()) cout << "Әзірге бос.\n";
    for (size_t i = 0; i < list.size(); i++)
        cout << i + 1 << ". " << list[i] << "\n";
}

// Тізімге жаңа жазба қосу
void add(vector<string>& list, const string& question) {
    string text;
    cout << question << ": ";
    getline(cin, text);
    if (!text.empty()) list.push_back(text);
}

int main() {
#ifdef _WIN32
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    vector<string> news, duty, problems;
    string choice;
    while (true) {
        cout << "\n=== Zhaiyk Hostel ===\n"
             << "1. Хабарландыруларды көру\n2. Хабарландыру қосу\n"
             << "3. Кезекшілікті көру\n4. Кезекші қосу\n"
             << "5. Мәселелерді көру\n6. Мәселе жазу\n0. Шығу\nТаңдаңыз: ";
        if (!getline(cin, choice) || choice == "0") break;
        if (choice == "1") show(news);
        else if (choice == "2") add(news, "Хабарландыру");
        else if (choice == "3") show(duty);
        else if (choice == "4") add(duty, "Күні және аты-жөні");
        else if (choice == "5") show(problems);
        else if (choice == "6") add(problems, "Мәселе");
        else cout << "Қате таңдау.\n";
    }
}
