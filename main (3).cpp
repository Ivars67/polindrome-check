#include <iostream>
#include <vector>
using namespace std;

bool is_palindrome(string text) {

    string reversed;

    for(int i = text.size() - 1; i >= 0; i--) {
        reversed += text[i];
    }

    return text == reversed;
}

int main() {
    cout << is_palindrome("anna");
}
