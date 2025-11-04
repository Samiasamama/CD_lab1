#include <iostream>
using namespace std;

bool isLetter(char c)
 {
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
}
 bool isDigit(char c)
  {
    return (c >= '0' && c <= '9');
}
bool isUnderscore(char c) {
    return c == '_';
}
bool isValidIdentifier(const string &s) {
    if (s.size() == 0) return false;

            char first = s[0];

           if (!(isLetter(first) || isUnderscore(first))) return false;


for (size_t i = 1; i < s.size(); ++i) {
        char c = s[i];
        if (!(isLetter(c) || isDigit(c) || isUnderscore(c))) return false;
    }

           return true;
}

int main() {
    string input;

    cout << "Enter string : ";
    if (!(cin >> input)) return 0;

    if (isValidIdentifier(input)) cout << "Identifier\n";
    else cout << "Not Identifier";

    return 0;
}
