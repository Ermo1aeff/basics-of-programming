#include <iostream>
#include <string>
#include <vector>
#include <Windows.h>
#include <random>

using namespace std;

// Вывод вектора
void output(vector<int>* vect, int& vSize) {
	for (int i = 0; i < vSize; i++)
		cout << (*vect)[i] << " ";
	cout << endl;
}

// Добавление средного значения округленного к меньшему 
void addAverage(vector<int>* vect, int& vSize) {
	int sum{};
	for (int i = 0; i < vSize; i++)
		sum += (*vect)[i];
	vect->push_back(sum / vSize++);
}

// Удаление максимального или минимального значения в зависимости от выбора передаваемого аргумента
void deleteMaxOrMin(vector<int>* vect, int& vSize, bool choice) { // false - мин. / true - макс.

	int srchVal{}; // Индекс искомого элемента
	if (choice) { // Поиск максимального элемента вектора
		srchVal = (*vect)[0];
		for (int i = 1; i < vSize; i++)
			srchVal = (*vect)[i] > srchVal ? (*vect)[i] : srchVal;
	}
	else { // Поиск минимального элемента вектора
		srchVal = (*vect)[0];
		for (int i = 1; i < vSize; i++)
			srchVal = (*vect)[i] < srchVal ? (*vect)[i] : srchVal;
	}

	int i{};
	while (i < vSize) // Удаление из вектора всех элементов равных искомому значению
	{
		if ((*vect)[i] == srchVal) {
			vect->erase(vect->begin() + i--);
			vSize--;
		}
		i++;
	}
}

void main() {

	SetConsoleCP(1251);
	SetConsoleOutputCP(1251); // Добавление русской ASCII кодировки
	setlocale(LC_ALL, "rus");

	int vSize{};

	cout << "Укажите длину вектора:";
	cin >> vSize;

	vector<int> vect (0); // Инициализация пустого вектора

	// Инициализация переменной ГПСЧ
	random_device rd;
	mt19937 gen(rd()); 
	uniform_int_distribution<> dis(1, 9);

	for (int i = 0; i < vSize; i++)
		vect.push_back(dis(gen));

	cout << "Исходный вектор: " << endl;
	output(&vect, vSize);

	addAverage(&vect, vSize);
	cout << "Вектор с добавленным средним значением: " << endl;
	output(&vect, vSize);

	deleteMaxOrMin(&vect, vSize, false);
	cout << "Вектор с удаленными минимальными значениями: " << endl;
	output(&vect, vSize);

	deleteMaxOrMin(&vect, vSize, true);
	cout << "Вектор с удаленными максимальными значениями: " << endl;
	output(&vect, vSize);

}