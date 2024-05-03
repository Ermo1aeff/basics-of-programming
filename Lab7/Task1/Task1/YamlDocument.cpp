#include"Header.h"

class YamlElement {
public:
    string Name{};
    string InnerText{};
    vector<YamlElement> ChildNodes;
};

class YamlDocument {

public:
    YamlElement DocumentElement;

    // Обработка файла
    void Load(string filename) {


        bool isName = false;
        bool isInnerText = false;
        bool isNewLine = true;
        bool isNewOrder = false;

        ifstream inputfile(filename);

        if (inputfile.is_open()) {

            char ch{}, old{};
            bool ignore = false;
            string str;
            int oldLevel{};
            int level{};
            int _level{ -1 };

            YamlElement* p = &DocumentElement;

            string name{}, innerText{};

            while (inputfile.get(ch)) {

                // Сохранение значения и обнуление переменных
                if (ch == '\n') {

                    if (isName) {

                        if (oldLevel != level) {
                            oldLevel < level ? _level++ : _level--;
                            oldLevel = level;
                        }

                        p = &DocumentElement;
                        for (int i = 0; i < _level; i++)
                        {
                            p = &(p->ChildNodes[p->ChildNodes.size() - 1]);
                        }

                        YamlElement yElm;
                        yElm.Name = name;
                        yElm.InnerText = str;
                        p->ChildNodes.push_back(yElm);
                    }

                    isNewLine = true;
                    isName = false;
                    level = 0;
                    str = "";
                    old = '#0';
                    isNewOrder = false;
                    continue;
                }

                // Подсчет количества пробелов перед ключом
                if (isNewLine) {
                    if (ch == ' ') {
                        level++;
                    }
                    else {
                        if (ch == '-') {
                            inputfile.get(ch);
                            if (ch == ' ') {
                                isNewOrder = true;
                            }
                            else {
                                str += '-';
                            }
                        }

                        isNewLine = false;
                        str += ch;
                    }
                }
                else {
                    str += ch;
                }

                if (!isName) {
                    if ((ch == ' ') && (old == ':')) {
                        isName = true;
                        str = str.substr(0, str.length() - 2);
                        name = str;
                        str = "";
                    }
                }
                else
                {
                    if (ch != ' ') {
                        ch = '#0';
                    }
                }
                old = ch;
            }
        }
        else {
            cout << "Не удалось прочитать файл, убедитель что текстовый файл хранится в одной папке с исполняемым файлом.";
        }
    }
};

