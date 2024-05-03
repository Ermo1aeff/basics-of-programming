#include "YamlDocument.cpp"

int main()
{
    SetConsoleCP(1521);
    SetConsoleOutputCP(1521);
    setlocale(LC_ALL, "RUS");
    srand(time(0));

    YamlDocument yDoc;

    yDoc.Load("C:\\Users\\egork\\OneDrive\\Рабочий стол\\РГАТУ\\Основы программирования\\2 семестр\\Lab7\\Debug\\note.yaml");

    YamlElement yRoot = yDoc.DocumentElement;

    for (YamlElement childNode : yRoot.ChildNodes)
    {
        if (childNode.Name == "height")
        {
            cout << childNode.InnerText << endl;
        }
    }


    cin.get();
    cin.get();
}