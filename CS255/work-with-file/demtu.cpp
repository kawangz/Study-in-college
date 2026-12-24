//Chương trình đếm số từ và số dòng từ cùng 1 tệp
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string s;
    int words = 0, lines = 0;
    ifstream f1("lines.txt");
    while (f1 >> s) {
        words++;
        cout << s << endl; }

    f1.close();
    ifstream f2("lines.txt");
    while (getline(f2, s)) { 
        lines++;
        cout << s << endl; }
    f2.close();
    cout << words << " words, " << lines << " lines\n";
    return 0;

}