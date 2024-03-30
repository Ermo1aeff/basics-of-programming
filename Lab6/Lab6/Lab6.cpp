#include <iostream>
#include <string>
#include <vector>
#include <Windows.h>
#include <random>

using namespace std;

// Вывод вектора
void output(vector<int>* vect, int& vSize) {

	if (vect->empty()) {
		cout << "Вектор пуст!" << endl << endl;
		return;
	}

	for (int i = 0; i < vect->size(); i++)
		cout << (*vect)[i] << " ";
	cout << endl << endl;
}

// Добавление средного значения округленного к меньшему 
void addAverage(vector<int>* vect, int& vSize) {
	int sum{};
	for (int i = 0; i < vSize; i++)
		sum += (*vect)[i];

	string inptPosStr{};
	int inputPosition{};
	
	while (true) {
		cout << "Укажите позицию, в которую нужно вставить среднее значение: " << endl;
		cout << "Допустимый диапазн: от 0 до " << vSize << " :";
		cin >> inptPosStr;
		cout << endl;
		try
		{
			inputPosition = stoi(inptPosStr);
			if ((inputPosition < 0) || (inputPosition > vSize)) throw "Указан не верный диапазон, повторите попытку!";
			break;
		}
		catch (const char* ErrorMessage)
		{
			cout << ErrorMessage << endl;
		}
		catch (const std::exception&)
		{
			cout << "Указан неправильное значение, повторите попытку!" << endl;
		}
	}

	cout << "Среднее значение вектора: " << sum / vSize << endl;

	vect->insert(vect->begin() + inputPosition,  sum / vSize++);

	//vect->push_back(sum / vSize++);
}

// Удаление максимального или минимального значения в зависимости от выбора передаваемого аргумента
void deleteMaxOrMin(vector<int>* vect, int& vSize, bool choice) { // false - мин. / true - макс.

	if (vSize)
	{
		int srchVal{}; // Индекс искомого элемента
		if (choice) { // Поиск максимального элемента вектора
			srchVal = (*vect)[0];
			for (int i = 1; i < vSize; i++)
				srchVal = (*vect)[i] > srchVal ? (*vect)[i] : srchVal;

			cout << "Максимальный элемент вектора: " << srchVal << endl;
		}
		else { // Поиск минимального элемента вектора
			srchVal = (*vect)[0];
			for (int i = 1; i < vSize; i++)
				srchVal = (*vect)[i] < srchVal ? (*vect)[i] : srchVal;

			cout << "Минимальный элемент вектора: " << srchVal << endl;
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
	else {
		cout << "Невозможно определить минимальный или максимальный элемент, так как вектор пуст!" << endl;
	}
}

void main() {

	//SetConsoleCP(1251);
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

	cin.get();
	cin.get();

}