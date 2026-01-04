#include <iostream>
#include <string>

using namespace std;

string encrypt(string text) {
    for (int i = 0; i < text.length(); i++) {
        if (text[i] == 'a' || text[i] == 'i' || text[i] == 'u' || text[i] == 'e' || text[i] == 'o' || text[i] == 'A' || text[i] == 'I' || text[i] == 'U' || text[i] == 'E' || text[i] == 'O') {
            text[i] = '*';
        }
    }
    return text;
}

int main() {
    cout << "yogyakarta" << endl;
    string result = encrypt("yogyakarta");
    cout << "Result: " << result << endl;

    while (true) {
        cout << "type the text" << endl;
        cin >> result;
        result = encrypt(result);
        cout << "Result: " << result << endl;
    }
    return 0;
}