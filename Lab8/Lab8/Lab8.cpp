#include "header.h"

map<string, int> dictionary;

void menu() {

	while (true) {
		vector<string> actions{
			"Поиск слова",
			"Сортировка по полям",
			"Просмотр словаря",
			"Вывод наиболее частого слова",
			"Вывод наименее частого слова",
			"Вывод слов на заданную букву",
			"Выход и сохранение словаря",
		};

		cout << "___Меню___" << endl << endl;

		for (int i = 0; i < actions.size(); i++)
			cout << i + 1 << ") " << actions[i] << endl;
		cout << endl;
	
		cout << "Укажите номер действия, которое хотите совершить: ";
		string _action{};
		int action{};
		cin >> _action;

		try
		{
			try 
			{ 
				action = stoi(_action); 
			}
			catch (const std::exception&) 
			{
				throw "Указанное значение не является допустимым.";
			}

			if ((action < 1) || (action > actions.size())) throw "Указанное действие не существует.";

			switch (action)
			{
			case 1:
				search();
				break;
			case 2:
				sort();
				break;
			case 3:
				view();
				break;
			case 4:
				mostСommon();
				break;
			case 5:
				leastСommon();
				break;
			case 6:
				firstLetter();
				break;
			case 7:
				saveAndExit();
				break;
			default:
				break;
			}
		}
		catch (const char* errorMessage) {
			cout << errorMessage << " Повторите попытку!" << endl;
		}
	}
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "rus");

    ifstream inputFile("input.txt");

    if (inputFile.is_open()) {
        string line;
        string word;

        while (getline(inputFile, line)) {
            istringstream iss(line);
            
            while (iss >> word) {
                ++dictionary[word];
            }
        }
    }

	menu();

    cin.get();
    cin.get();
}

