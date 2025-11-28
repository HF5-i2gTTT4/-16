#include <iostream>
#include <string>
#include <limits> // Для std::numeric_limits

void clearConsole() {
    // Используем system("cls") для Windows или system("clear") для Unix/Linux/macOS
    // В зависимости от вашей операционной системы может потребоваться корректировка.
    // Это не самый портативный или безопасный метод, но он прост.
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

int main() {
    int size;
    char texture;

    // Шапка программы
    std::cout << "[16] Самостоятельная работа | E+" << std::endl;
    std::cout << "Тема: [FOR]" << std::endl;
    std::cout << "Продолжение программы \"Геометрические фигуры\"." << std::endl;
    std::cout << std::endl;
    std::cout << "[+] Программа - \"Геометрические фигуры\"" << std::endl;
    std::cout << "[1] Линия" << std::endl;
    std::cout << "[2] Квадрат" << std::endl;
    std::cout << "[3] Прямоугольник" << std::endl;
    std::cout << "[4] Треугольник" << std::endl;
    std::cout << "[5] Решетка" << std::endl;

    // Выбор фигуры (для простоты сразу переходим к решетке)
    int choice = 5;
    std::cout << "[+] Выберите фигуру: " << choice << std::endl;

    // Очистка консоли и отображение шапки
    clearConsole();
    std::cout << "[+] Фигура: \"Решетка\"" << std::endl;

    // Запрос размера
    std::cout << "[+] Размер: ";
    if (!(std::cin >> size)) {
        std::cerr << "Ошибка ввода размера. Пожалуйста, введите число." << std::endl;
        return 1;
    }

    // Очистка буфера ввода для символа
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    // Запрос текстуры (символа)
    std::cout << "[+] Текстура: ";
    std::cin.get(texture);

    std::cout << "[+] Результат:" << std::endl;

    // Вывод решетки с использованием вложенных циклов
    for (int i = 0; i < size; ++i) { // Внешний цикл для строк
        for (int j = 0; j < size; ++j) { // Внутренний цикл для столбцов
            std::cout << texture << " ";
        }
        std::cout << std::endl; // Переход на новую строку после завершения ряда
    }

    return 0;
}
