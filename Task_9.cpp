#include <iostream>

int main()
{
    setlocale(LC_ALL, "Russian");
    double a, b, x, z;
    int choice;
    std::cout << "Введите a, b, x, z: ";
    std::cin >> a >> b >> x >> z;
    std::cout << "\nВыберите функцию f(x):" << std::endl;
    std::cout << "1 - 2x" << std::endl;
    std::cout << "2 - x^3" << std::endl;
    std::cout << "3 - x/3" << std::endl;
    std::cout << "Ваш выбор: ";
    std::cin >> choice;
    double f_x;  
    std::string function_f;
    switch (choice) {
    case 1: f_x = 2 * x;
        function_f = "2x";
        std::cout << "Выбрана функция: f(x) = 2x" << std::endl;
        break;
    case 2: f_x = x * x * x;
        function_f = "x^3";
        std::cout << "Выбрана функция: f(x) = x^3" << std::endl;
        break;
    case 3: f_x = x / 3;
        function_f = "x/3";
        std::cout << "Выбрана функция: f(x) = x/3" << std::endl;
        break;
    default:
        std::cout << "Ошибка: неверный выбор функции!" << std::endl;
        return(0) ;
    } 

    double fi_x;
    std::string function_fi;
    if (z < 1) {
        fi_x = 2 + z;
        function_fi = "z < 1";
        std::cout << "Условие: " << function_fi << ", fi(x) = 2 + z" << std::endl;
    }
    else {
        fi_x = sin(z) * sin(z);  // вместо pow(sin(z), 2)
        function_fi = "z >= 1";
        std::cout << "Условие: " << function_fi<< ", phi(x) = sin^2(z)" << std::endl;
    }
    if (x * x + 5 == 0) {
        std::cout << "Ошибка,деление на 0";
        return(0);
    }
    double y = (2 * a * fi_x + b * cos(sqrt(abs(x)))) / (x * x + 5);
    std::cout << "\n=== РЕЗУЛЬТАТЫ ВЫЧИСЛЕНИЙ ===" << std::endl;
    std::cout << "Функция f(x): " << function_f << std::endl;
    std::cout << "Условие для fi(x): " << function_fi << std::endl;
    std::cout << "f(x) = " << f_x << std::endl;
    std::cout << "fi(x) = " << fi_x << std::endl;
    std::cout << "y = " << y << std::endl;

    return(0);
}
