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
	std::map <int, int> numbers;
	std::string z = "1, 2, 2, 3, 4, 4, 5";
	int num;
	for (char& ch : z) {
		if (ch == ',') {
			ch = ' ';
		}
	}
	std::istringstream str(z);
	while (str >> num) {
		numbers[num]++;
	}
	for (const auto& [num, count] : numbers) {
		std::cout << num << ": " << count << "\n";
	}
	std::cout << "\n\n";
	for (const auto& [num, count] : numbers) {
		if (count > 1) {
			std::cout << num << ": " << count << "\n";
		}
	}
}