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

	Node(int val) : value(val), next(nullptr){}
};

struct NodeOP {
	char op;
	NodeOP* next;

	NodeOP(char val) : op(val), next(nullptr) {}
};


class Stack {
	Node* top;
public:
	Stack():top(nullptr){}

	void addBest(int val) {
		Node* newBest = new Node(val);
		newBest->next = top;
		top = newBest;
	}

	int pop() {
		if (top == nullptr) {
			return -1;
		}
		int val = top->value;
		Node* w = top;
		top = top->next;
		delete w;
		return val;
	}



};
class StackOP {
	NodeOP* top;
public:
	StackOP() :top(nullptr) {}

	void addBest(char val) {
		NodeOP* newBest = new NodeOP(val);
		newBest->next = top;
		top = newBest;
	}

	char pop() {
		if (top == nullptr) {
			return '0';
		}
		char val = top->op;
		NodeOP* w = top;
		top = top->next;
		delete w;
		return val;
	}

	bool isEmpty() {
		if (top == nullptr) {
			return true;
		}
		return false;
	}

	char peek() {
		if (top == nullptr) {
			return '0';
		}
		return top->op;
	}

	NodeOP* bestPtr() {
		return top;
	}

};


bool znak(char z) {
	if (z == '*' || z == '/' || z == '+' || z == '-') {
		return true;
	}
	return false;
}

bool number(char z) {
	if (z == '1' || z == '2' || z == '3' || z == '4' || z == '5'|| z== '6'||z == '7'||z == '8'|| z == '9'||z=='0') {
		return true;
	}
	return false;
}

int priority(char z) {
	if(z == '*' || z == '/') {
		return 2;
	}
	else if (z == '+' || z == '-') {
		return 1;
	}
	return 0;
}


void ifhad(std::string& test, int& ptr, Stack& numbers, StackOP& operators) {
	Stack Nums2;
	StackOP op2;
	while (test[ptr] != ')') {
		if (znak(test[ptr])) {
			while (!op2.isEmpty() && priority(op2.peek()) >= priority(test[ptr])) {
				char x = op2.pop();
				int x1 = Nums2.pop();
				int x2 = Nums2.pop();
				int newNum = 0;
				if (x == '*') {
					newNum = x1 * x2;
				}
				else if (x == '/') {
					newNum = x2 / x1;
				}
				else if (x == '+') {
					newNum = x1 + x2;
				}
				else if (x == '-') {
					newNum = x2 - x1;
				}
				Nums2.addBest(newNum);

			}
			op2.addBest(test[ptr]);
			ptr++;

		}
		else if (number(test[ptr])) {
			int length = 0;
			int val = 0;
			while (ptr + length < test.length() && number(test[ptr + length])) {
				val = 10 * val + (test[ptr + length] - '0');
				length++;
			}
			Nums2.addBest(val);
			ptr += length;
		}
		else {
			ptr++;
		}
	}
	while (!op2.isEmpty()) {
		int x1 = Nums2.pop();
		int x2 = Nums2.pop();
		char y = op2.pop();
		int opsum = 0;
		if (y == '*') {
			opsum = x1 * x2;
			Nums2.addBest(opsum);
		}
		else if (y == '/') {
			opsum = x2 / x1;
			Nums2.addBest(opsum);
		}
		else if (y == '+') {
			opsum = x1 + x2;
			Nums2.addBest(opsum);
		}
		else if (y == '-') {
			opsum = x2 - x1;
			Nums2.addBest(opsum);
		}
	}
	int sum = Nums2.pop();
	numbers.addBest(sum);
	ptr++;
}
		



int main() {
	std::string  test = "";
	int ptr = 0;
	Stack numbers;
	StackOP operators;
	while (ptr < test.length()) {
		if (znak(test[ptr])) {
			while (!operators.isEmpty() && priority(operators.peek()) >= priority(test[ptr])) {
				char x = operators.pop();
				int x1 = numbers.pop();
				int x2 = numbers.pop();
				int newNum = 0;
				if (x == '*') {
					newNum = x1 * x2;
				}
				else if (x == '/') {
					newNum = x2 / x1;
				}
				else if (x == '+') {
					newNum = x1 + x2;
				}
				else if (x == '-') {
					newNum = x2 - x1;
				}
				numbers.addBest(newNum);

			}
			operators.addBest(test[ptr]);
			ptr++;

		}
		else if (number(test[ptr])) {
			int length = 0;
			int val = 0;
			while (ptr + length < test.length() && number(test[ptr + length])) {
				val = 10 * val + (test[ptr + length] - '0');
				length++;
			}
			numbers.addBest(val);
			ptr += length;
		}
		else if (test[ptr] == '(') {
			ptr++;
			ifhad(test, ptr, numbers, operators);
		}
		else {
			ptr++;
		}
	}
	while (!operators.isEmpty()) {
		int x1 = numbers.pop();
		int x2 = numbers.pop();
		char y = operators.pop();
		int opsum = 0;
		if (y == '*') {
			opsum = x1 * x2;
			numbers.addBest(opsum);
		}
		else if (y == '/') {
			opsum = x2 / x1;
			numbers.addBest(opsum);
		}
		else if (y == '+') {
			opsum = x1 + x2;
			numbers.addBest(opsum);
		}
		else if (y == '-') {
			opsum = x2 - x1;
			numbers.addBest(opsum);
		}
	}
	std::cout << "Itog = " << numbers.pop();

}