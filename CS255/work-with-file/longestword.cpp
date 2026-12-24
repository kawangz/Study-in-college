#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream inFile("text.txt");
    if (!inFile) {
        cout << "Open file text.txt failed! " << endl;
        return 1;
    }
    else {
        cout << "Open file text.txt succesfully! \n";
    }
    string word, longestw = "";
    while (inFile >> word) {
        if ( word.length() > longestw.length() ) {
            longestw = word;
        }
    }
    inFile.close();

    if (!longestw.empty()) {
        cout << "The longest word is: " << longestw << " (" << longestw.length() << " chars)\n";

    }
    else {
        cout <<"Empty file!\n";
    }
    return 0;
}