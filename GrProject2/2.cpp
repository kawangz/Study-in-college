#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream inFile("number.txt");
    if (!inFile) {
        cout << "Open file number.txt failed! ";
    }

    double number, sum = 0;
    while (inFile >> number) {
        sum +=number;
    }
    inFile.close();
    cout << "Sum of all numbers in file is: " << sum << endl;
    return 0;
}