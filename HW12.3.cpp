#include <iostream>
#include <fstream>

int main()
{

    setlocale(LC_ALL, "RU");

    std::ofstream fout("out.txt");
    if (fout.is_open())
    {
        int size{};

        std::cout << "Введите размер массива: ";
        std::cin >> size;
        fout << size << std::endl;

        int* mass = new int[size];

        for (int i{ 0 }; i < size; i++)
        {
            std::cout << "mass ["<<i<<"] ";
            std::cin >> mass[i];
        }

        for (int i{ size - 1 }; i >= 0; i--)
        {
            fout << mass[i] <<" ";
        }

        fout.close();

        delete[] mass;
    }
    else
    {
        std::cout << "Не получилось открыть файл!" << std::endl;
    }

    return EXIT_SUCCESS;
}