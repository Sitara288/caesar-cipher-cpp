#include <iostream>
using namespace std;

string encrypt(string text, int key) {
    string result = "";

    for(int i = 0; i < text.length(); i++) {
        char ch = text[i];

        if (isupper(ch))
            result += char((ch - 'A' + key) % 26 + 'A');
        else if (islower(ch))
            result += char((ch - 'a' + key) % 26 + 'a');
        else
            result += ch;
    }
    return result;
}

string decrypt(string text, int key) {
    string result = "";

    for(int i = 0; i < text.length(); i++) {
        char ch = text[i];

        if (isupper(ch))
            result += char((ch - 'A' - key + 26) % 26 + 'A');
        else if (islower(ch))
            result += char((ch - 'a' - key + 26) % 26 + 'a');
        else
            result += ch;
    }
    return result;
}

int main() {
    string text;
    int key;

    cout << "Enter Text: ";
    getline(cin, text);

    cout << "Enter Key: ";
    cin >> key;

    string encrypted = encrypt(text, key);
    string decrypted = decrypt(encrypted, key);

    cout << "\nEncrypted Text: " << encrypted;
    cout << "\nDecrypted Text: " << decrypted;

    return 0;
}
