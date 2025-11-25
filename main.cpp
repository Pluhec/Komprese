#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{

    // Nacteni souboru
    ifstream inputFile("/Users/jakubpluhacek/CLionProjects/Komprese/input.txt");
    ofstream outputFile("/Users/jakubpluhacek/CLionProjects/Komprese/output.txt");;

    string originalContent;
    string line;
    while (getline(inputFile, line)) {
        originalContent += line + "\n";
    }
    inputFile.close();


    string compressed;

    char currentChar = originalContent[0];
    int count = 1;

    for (int i = 1; i < originalContent.length(); i++) {
        if (originalContent[i] == currentChar) {
            count++;
        } else {
            if (count >= 3) {
                for (int j = 0; j < 3; j++) {
                    compressed += currentChar;
                }
                compressed += to_string(count - 3);
            } else {
                for (int j = 0; j < count; j++) {
                    compressed += currentChar;
                }
            }
            currentChar = originalContent[i];
            count = 1;
        }
    }


    if (outputFile.is_open()) {
        outputFile << compressed;
        cout << "komprivovani probehlo uspesne" << endl;
        outputFile.close();
    }
    return 0;
}
