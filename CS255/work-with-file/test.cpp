#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ofstream outFile;
    outFile.open("score.txt"); //create new file and write
    outFile << "AN 8.5\n";
    outFile << "Binh 9\n";

    outFile.close();
    cout<< "Saved 2 records. \n";

    ifstream inFile;
    inFile.open("score.txt"); // read file
    if (!inFile) {
        cout << "Open file failed!";
    }
    else {
        cout <<"Open file successful!";
    }
        return 0;
}