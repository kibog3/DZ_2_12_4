/*

Задача 4. Считывание двумерного массива из файла
Описание

Напишите программу, которая считывает из файла in.txt двумерный массив и выводит его на консоль. 
При этом каждая строка должна быть развёрнута в обратную сторону. Файл in.txt устроен следующим образом: 
первые два числа — это число строк и число столбцов двумерного массива. Далее идёт сам двумерный массив 
в виде таблицы.

*/

#include <iostream>
#include <fstream>
#include <windows.h>
#include <string>


#define COUT std::cout
#define CIN std::cin
#define ENDL std::endl



int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);


    std::ifstream fin("in.txt");
    if (fin.is_open()) {
        int h{}, w{};

        fin >> h >> w;

        int** arr = new int* [h];

        for (int i = 0; i < h; ++i)
            arr[i] = new int[w] {};

        for (int i = 0; i < h; ++i)
            for (int j = 0; j < w; ++j)
                fin >> arr[i][j];



        fin.close();


        for (int i = 0; i < h; ++i) {
            for (int j = w - 1; j >= 0; --j)
                COUT << arr[i][j] << ' ';
            COUT << ENDL;
        }
            

        for (int i = 0; i < h; ++i)
            delete arr[i];
        delete[] arr;
    
    }



    return 0;
}


