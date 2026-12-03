#include <iostream>
#include <string>
#include <windows.h>
#include "Student.h" 
int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    const int MAX = 100;
    Student group[MAX]; 
    int n;
    std::cout << "Введіть кількість студентів: ";
    std::cin >> n;
    for (int i = 0; i < n; i++) {
        std::cout << "\nСтудент №" << i + 1 << ":\n";
        group[i].input();
    }
    std::cout << "\nСтуденти із середнім балом > 72.0:\n";
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (group[i].average() > 72.0) {
            std::cout << group[i].getName() << " — "
                      << group[i].getBirthYear() << " р. н. (середній бал "
                      << group[i].average() << ")\n";
            found = true;
        }
    }
    if (!found) {
        std::cout << "Таких студентів немає.\n";
    }
    return 0;
}
