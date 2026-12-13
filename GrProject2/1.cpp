#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream inFile("text.txt");
    if (!inFile) {
        cout << "Cannot open file text.txt! \n";
        return 1;
    }

    string word, longest = "";

    while (inFile >> word) {
        if (longest.length() < word.length() ) {
            longest = word;
        }
    }
    inFile.close();
    if (!longest.empty()) {
        cout << "The longest word is " << longest << "(" << longest.length() << " char)"<<endl;
    }
    else {
        cout << "Emtpy file! \n";
    }

    return 0;
}