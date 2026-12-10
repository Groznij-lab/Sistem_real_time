#include <iostream>
#include <string>
#include <ctime>
#include <thread>
#include <cstdint>

void factorial()
{
    const volatile unsigned int number = 10;

    unsigned long long result = 1;

    for (unsigned int i = 0; i < 10000000; ++i)
    {

    for (unsigned int i = 1; i <= number; ++i)
    {
        result *= i;
    }
    }
};

int main()
{
    std::string text = "01234";
    std::cout << "Разминка: ";
    for (unsigned int i = static_cast<unsigned int>(text.size()); i > 0; --i)
    {
        std::cout << text[i - 1];
    }
    std::cout << "\n";
    std::cout << "В исходном цикле i >= 0 для unsigned всегда истинно.\n\n";

    std::cout << "Упражнение 1\n";
    clock_t start = clock();
    factorial();
    clock_t end = clock();
    double seconds = static_cast<double>(end - start) / CLOCKS_PER_SEC;
    std::cout << "Время: " << seconds << " сек.\n\n";

    std::cout << "Упражнение 2. Два последовательных вычисления\n";
    start = clock();
    factorial();
    factorial();
    end = clock();
    double sequential_time = static_cast<double>(end - start) / CLOCKS_PER_SEC;
    std::cout << "Время: " << sequential_time << " сек.\n\n";

    std::cout << "Два потока\n";
    std::thread thread1(factorial);
    std::thread thread2(factorial);
    start = clock();
    thread1.join();
    thread2.join();
    end = clock();
    double parallel_time = static_cast<double>(end - start) / CLOCKS_PER_SEC;
    std::cout << "Время: " << parallel_time << " сек.\n";

    return 0;
}
