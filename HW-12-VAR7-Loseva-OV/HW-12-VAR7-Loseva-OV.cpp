#include <cmath>
#include <iostream>
#include <exception>
void calculate_y(double x)
{
    if ((2 * x - 1) > 0)
        std::cout << "y ( " << x << " ) \t" << x / sqrt(x * 2 - 1) << "\n";
    else
        throw std::exception("В некоторой точке X функция не определена");
}

void task5()
{
    setlocale(LC_ALL, "Russian");

    double a;
    std::cout << "a = ";
    std::cin >> a;
    double b;
    std::cout << "b = ";
    std::cin >> b;
    double h;
    std::cout << "h = ";
    std::cin >> h;

    for (double x = a; x <= b; x = x + h)
    {
        try
        {
            calculate_y(x);
        }
        catch (std::exception ex)
        {
            std::cout << ex.what() << "\n";
        }     
    }
}

int main()
{
    task5();
}