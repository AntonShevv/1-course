#include <iostream>
#include <string>
#include <Windows.h>
using namespace std;

#define str_len 10
#define size 5

struct Professor {
    char surname[str_len];
    string examName;
    struct {
        unsigned day : 5;
        unsigned month : 4;
        unsigned year : 12;
    } examDate;
};

Professor professors[size];
int tempDay;
int tempMonth;
int tempYear;
int siz;
void enterProfessorInfo();
void displayProfessors();
void deleteProfessor();
void searchByExamDate();
    
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251); 
    int choice;
  
    cout << "1 - Добавить данные преподавателя" << endl;
    cout << "2 - Показать список преподавателей" << endl;
    cout << "3 - Удалить запись преподавателя" << endl;
    cout << "4 - Поиск по дате экзамена" << endl;
    cout << "5 - Выход" << endl;

    do {
        cout << "Выберите действие:" << endl;
        cin >> choice;
        switch (choice) {
        case 1: enterProfessorInfo(); break;
        case 2: displayProfessors(); break;
        case 3: deleteProfessor(); break;
        case 4: searchByExamDate(); break;
      
        }
    } while (choice != 5);

    return 0;
}

void enterProfessorInfo() {
    
    cout << "Введите для скольких преподователей вводить информацию " << endl;
    cin >> siz;
    if (siz > 100)
    {
        cout << "Error" << endl;
        exit(0);
    }
    for (int i = 0; i < siz; i++)
    {
        cout << "Введите фамилию преподавателя: ";
    cin >> professors[i].surname;

    cout << "Введите название экзамена: ";
    cin >> professors[i].examName;

 
    cout << "Введите день экзамена (число от 1 до 31): ";
    cin >> tempDay;

    if (tempDay > 31 || tempDay <= 0) {
        cout << "Некорректное число дней " << endl;
        exit(0);
    }

    professors[i].examDate.day = tempDay;

    cout << "Введите месяц экзамена (число от 1 до 12): ";
    cin >> tempMonth;

    if (tempMonth > 12 || tempMonth <= 0) {
        cout << "Некорректное число месяцев " << endl;
        exit(0);
    }
    professors[i].examDate.month = tempMonth;

    cout << "Введите год экзамена: ";
    cin >> tempYear;

    if (tempYear > 2024 || tempYear <= 0) {
        cout << "Некорректное число года " << endl;
        exit(0);
    }
    professors[i].examDate.year = tempYear;
    }
    
}

void displayProfessors() {

    int num;

    cout << "Введите номер какого преподователя хотите вывести " << endl;
    cin >> num;

    int i = num - 1;
   
            cout << "Фамилия: " << professors[i].surname << endl;
            cout << "Название экзамена: " << professors[i].examName << endl;
            cout << "День экзамена: " << professors[i].examDate.day << endl;
            cout << "Месяц экзамена: " << professors[i].examDate.month << endl;
        cout << "Год экзамена: " << professors[i].examDate.year << endl;
}

void deleteProfessor() {
    int numCin;

    cout << "Введите порядковый номер преподавателя, информацию о котором Вы хотите удалить:\n";
    cin >> numCin;

    int i = numCin - 1;
  
    if (i >= 0 && i < size) {
        professors[i] = {}; 
        cout << "Данные успешно удалены " << endl;
    }
    else {
        cout << "Преподаватель с таким номером не найден" << endl;
    }
}


void searchByExamDate() {
    int searchDay, searchMonth, searchYear;

    cout << "Введите дату экзамена для поиска: " << endl;
    cout << "Введите день: ";
    cin >> searchDay;
    cout << "Введите месяц: ";
    cin >> searchMonth;
    cout << "Введите год: ";
    cin >> searchYear;

    bool found = false;

    for (int i = 0; i < siz; i++) {
        if (searchDay == professors[i].examDate.day && searchMonth == professors[i].examDate.month && searchYear == professors[i].examDate.year) {
            found = true;
            cout << "Преподаватель найден:" << endl;
            cout << "Фамилия: " << professors[i].surname << endl;
            cout << "Название экзамена: " << professors[i].examName << endl;
            cout << endl;
            break;  
        }
    }

    if (!found) {
        cout << "Преподаватель не найден по указанной дате." << endl;
    }
}
