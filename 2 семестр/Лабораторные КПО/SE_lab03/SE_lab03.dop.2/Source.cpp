#include <iostream>
#include <chrono>
#include <string>
#include <time.h>
#include <sstream>

// Функция для определения разницы в часах между двумя датами
int getHourDifference(std::chrono::system_clock::time_point date1, std::chrono::system_clock::time_point date2) {
    std::chrono::duration<double> duration = date2 - date1;
    return std::chrono::duration_cast<std::chrono::hours>(duration).count();
}

int main() {
    // Получаем текущее время
    std::chrono::system_clock::time_point now = std::chrono::system_clock::now();

    // Пример первой даты
    std::chrono::system_clock::time_point date1 = now;

    // Получаем вторую дату от пользователя
    std::string inputDate;
    std::cout << "Введите вторую дату в формате ГГГГ-ММ-ДД ЧЧ:ММ:СС: ";
    std::getline(std::cin, inputDate);

    // Преобразование строки в объект std::chrono::system_clock::time_point
    std::tm tm = {};
    std::istringstream ss(inputDate);
    ss >> std::get_time(&tm, "%Y-%m-%d %H:%M:%S");
    std::time_t time = std::mktime(&tm);
    std::chrono::system_clock::time_point date2 = std::chrono::system_clock::from_time_t(time);

    // Вызов функции для вычисления разницы в часах
    int hourDifference = getHourDifference(date1, date2);

    // Вывод результата
    std::cout << "Разница в часах между двумя датами: " << hourDifference << " часов" << std::endl;

    return 0;
}
