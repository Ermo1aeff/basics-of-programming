#include <iostream>
#include <Windows.h>
#include <string>
#include <fstream>
#include <sstream>

using namespace std;

int main()
{
	char ch{};
	string buffer{1}; // буфер для чтения
	int bufferSize = 1;
	streampos currentPosition{};


	ifstream inputfile("C:\\Users\\egork\\OneDrive\\Рабочий стол\\РГАТУ\\Основы программирования\\2 семестр\\Lab7.2\\input.txt");
	ofstream outputfile("C:\\Users\\egork\\OneDrive\\Рабочий стол\\РГАТУ\\Основы программирования\\2 семестр\\Lab7.2\\output.txt");
	
	if (inputfile.is_open()) {
		if (outputfile.is_open()) {

			inputfile.seekg(0, ios::end);
			currentPosition = inputfile.tellg();

			char ch{};
			while (currentPosition > 0) {
				currentPosition -= bufferSize;
				inputfile.seekg(currentPosition, ios::beg);
				//buffer.resize(bufferSize);
				//buffer.resize(1);
				inputfile.read(&ch, bufferSize);

				
				outputfile << ch << ' ';

			}
			outputfile.close();
		}
		else {
			cout << "Не удалось открыть файл для записи.";
		}
		inputfile.close();
	}
	else {
		cout << "Не удалось открыть файл для чтения.";
	}



}
