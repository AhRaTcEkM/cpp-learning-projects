#include <iostream>   // cin, cout — ввод/вывод
#include <string>     // std::string — строки
#include <vector>     // динамический массив
#include <map>        // словарь ключ-значение
#include <set>        // множество уникальных элементов
#include <algorithm>  // sort, find, min, max
#include <fstream>    // работа с файлами (чтение/запись)
#include <sstream>    // парсинг строк через stringstream
#include <random>     // нормальные случайные числа
#include <memory>     // unique_ptr, shared_ptr
#include <cmath>      // математика: sqrt, pow, sin, cos
#include <cstdlib>    // rand, srand, exit
#include <ctime>      // time() для seed
#include <iomanip>    // setw, setprecision — форматирование вывода
#include <limits>     // numeric_limits (например, для очистки cin)
#include <utility>    // pair, make_pair, move
#include <functional> // std::function, лямбды в аргументах
#include <thread>     // многопоточность
#include <mutex>      // блокировки для потоков
#include <chrono>     // время, замеры скорости
#include <regex>      // регулярные выражения
#include <optional>   // std::optional (C++17)
#include <variant> 
#include <conio.h>
#include <windows.h>
#include <utility>


int main() {
    const int SIZE = 20;

    std::vector<std::vector<char>> matrix(SIZE, std::vector<char>(SIZE, '.'));
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(0, SIZE - 1);

    int headX = 5;
    int headY = 5;

    int dx = 1;
    int dy = 0;

    int appleX = dist(gen);
    int appleY = dist(gen);

    matrix[appleY][appleX] = '*';
    std::vector<std::pair<int, int>> howlong;
    howlong.push_back({ 5, 4 });
    bool needed = true;
    while (needed) {

        if (GetAsyncKeyState(0x57) & 0x8000) { dy = -1; dx = 0; }
        if (GetAsyncKeyState(0x41) & 0x8000) { dx = -1; dy = 0; }
        if (GetAsyncKeyState(0x53) & 0x8000) { dy = 1; dx = 0; }
        if (GetAsyncKeyState(0x44) & 0x8000) { dx = 1; dy = 0; }
        system("cls");
        int oldX = headX;
        int oldY = headY;

        headX += dx;
        headY += dy;

        howlong.insert(howlong.begin(), { oldY, oldX });
        if (headX >= SIZE) { headX = 0; }
        else if (headX < 0) { headX = SIZE - 1; }
        if (headY >= SIZE) { headY = 0; }
        else if (headY < 0) { headY = SIZE - 1; }
        if (appleX == headX && appleY == headY) {
            appleX = dist(gen);
            appleY = dist(gen);
            matrix[appleY][appleX] = '*';
        }
        else if (!howlong.empty()) {
            matrix[howlong.back().first][howlong.back().second] = '.';
            howlong.pop_back();
        }

        matrix[headY][headX] = '@';
        for (const std::pair<int, int>& r : howlong) {
            matrix[r.first][r.second] = '0';
        }
        for (int y = 0;y < SIZE;y++) {
            for (int x = 0; x < SIZE;x++) {
                std::cout << matrix[y][x] << " ";
            }
            std::cout << "\n";
        }

        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
        
     
}
