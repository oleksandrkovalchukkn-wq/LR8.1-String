#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

int findFourthDotFromEndCpp(const string& text);
string replaceDotsCpp(const string& text);

int findFourthDotFromEndCpp(const string& text)
{
    int pos = text.length();

    for (int i = 0; i < 4; i++)
    {
        pos = text.rfind('.', pos - 1);

        if (pos == string::npos)
        {
            return -1;
        }
    }

    return pos;
}

string replaceDotsCpp(const string& text) {
    string result = text;
    size_t pos = 0;

    while ((pos = result.find('.', pos)) != string::npos) {
        result.replace(pos, 1, "**");
        pos += 2;
    }

    return result;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string myText = "Перша. Друга. Третя. Четверта. П'ята.";

    cout << "Початковий рядок: " << myText << endl;

    int index = findFourthDotFromEndCpp(myText);
    if (index != -1) {
        cout << "Індекс 4-ї крапки з кінця: " << index << endl;
        cout << "Сам символ за цим індексом: " << myText[index] << endl;
    }
    else {
        cout << "Помилка: у рядку менше 4-х крапок." << endl;
    }

    string newText = replaceDotsCpp(myText);
    cout << "Рядок після заміни: " << newText << endl;

    return 0;
}