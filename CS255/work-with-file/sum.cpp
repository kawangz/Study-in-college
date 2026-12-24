#include <iostream>
#include <fstream>

using namespace std;

int main() {
    /*
    ofstream outFile("number.txt");
    if (!outFile) {
        cout << "Cannot create file number.txt \n";
        return 1;
    }
    cout << "Now writing data to the file.\n";
    outFile << 10;
    outFile << 15;
    outFile << 20;
    outFile.close();
    cout << "Done writing data.\n";
    */

    ifstream inFile("number.txt");
    if (!inFile) {
        cout <<"Open file number.txt failed!! \n";
    }
    else {
        cout <<"Open file succesfully! \n";
    }
    double num, sum = 0;
    while (inFile >> num) {
        sum += num;
    }
    inFile.close();

    cout << "Sum of all numbers in file is: " << sum << endl;

    return 0;
}