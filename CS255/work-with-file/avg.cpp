#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream inFile;
    inFile.open("score.txt");
    if (!inFile) {
        cout << "Cannon open score.txt.\n";
        return 1;
    }

    string name;
    double score, total = 0;
    int count = 0;
    while (inFile >> name >> score) {
        cout << name <<": "<< score << endl;
        count++;
        total += score;
    }
    inFile.close();
    if (count > 0) {
        cout << "Average: " << total / count << endl;
    
    }
    return 0;

}