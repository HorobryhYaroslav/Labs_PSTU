#include <iostream>
#include <string>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    const int N = 4;
    string eng[N] = {"THIS", "IS", "A", "TABLE"};
    string rus[N] = {"ЭТО", "", "", "СТОЛ"};

    string text;
    cout << "Введите предложение на английском языке:" << endl;
    cin >> text;

    string result = "";
    string word = "";

    text += '_';

    for (int i = 0; i < text.length(); i++) {
        if (text[i] != '_') {
            word += text[i];
        } else {
            string perevod = word;

            for (int j = 0; j < N; j++) {
                if (word == eng[j]) {
                    perevod = rus[j];
                    break;
                }
            }

            if (perevod != "") {
                if (result != "") {
                    result += '_';
                }
                result += perevod;
            }

            word = "";
        }
    }

    cout << "Перевод:" << endl;
    cout << result << endl;

    return 0;
}
