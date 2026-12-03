#ifndef STUDENT_H
#define STUDENT_H
#include <iostream>
#include <string>
class Student {
private:
    std::string name;
    int birthYear;
    int points[4];
public:
    void input() {
        std::cout << "Прізвище та ініціали: ";
        std::cin >> name;
        std::cout << "Рік народження: ";
        std::cin >> birthYear;
        for (int i = 0; i < 4; i++) {
            std::cout << "Оцінка з предмета " << i + 1 << ": ";
            std::cin >> points[i];
        }
    }
    double average() {
        int sum = 0;
        for (int i = 0; i < 4; i++) {
            sum += points[i];
        }
        return sum / 4.0;
    }
    std::string getName() { return name; }
    int getBirthYear() { return birthYear; }
};
#endif
