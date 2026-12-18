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

struct Node {
	int value;
	Node* next;

	Node(int val) : value(val), next(nullptr) {}
};

class Stack {
	Node* top;
public:
	Stack(): top(nullptr){}
	
	void  addBest(int val) {
		Node* newBest = new Node(val);
		newBest->next =top ;
		top = newBest;
	}

	void showAll() {
		if (top == nullptr) {
			std::cout << "Stack is empty(showAll)";
		}
		Node* w= top;
		while (w != nullptr) {
			std::cout << w->value<<"\n";
			w = w->next;
		}
	}

	bool isEmpty() {
		if (top == nullptr) {
			std::cout << "stack is empty(isEmpty)";
			return true;
		}
		else {
			std::cout << "stack not empty";
			return false;
		}
	}

	int pop() {
		if (top == nullptr) {
			std::cout << "stack is empty(pop)";
			return -1488;
		}
		int val = top->value;
		Node* temp = top;
		top = top->next;
		delete temp;
		return val;
	}

	class Queue {
		Node* head;
		Node* tail;
	public:
		
		Queue(): head(nullptr), tail(head){}
		
		void addHead(int val) {
			if (head->next == nullptr) {
				std::cout << "Queue is empty";
				return;
			}
			Node* newHead = new Node(val);
			newHead->next = head;
			head = newHead;
		}

		void addHead(int val) {
			if (head->next == nullptr) {
				std::cout << "Queue is empty";
				return;
			}
			Node* newHead = new Node(val);
			newHead->next = head;
			head = newHead;
		}
	};






};
	int main() {
		Stack x;
		x.addBest(10);
		x.addBest(67);
		x.addBest(1);
		x.showAll(); // Должно вывести 1, 67, 10

		std::cout << "\nPop: " << x.pop() << "\n"; // Должно вывести 1
		x.showAll(); // Должно вывести 67, 10
	}