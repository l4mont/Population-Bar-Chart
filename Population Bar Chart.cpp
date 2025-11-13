// Population Bar Chart.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//START
//Prompt user for filename and town name
//Open file
//IF file not found THEN
    //Display error and EXIT
//Year = 1900
//Display header
//WHILE reading population from file
//Display year
//Display one '*' per 1000 people
//Year += 20
//END WHILE
//Close file
//END

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string filename, town;
    cout << "Enter data file name: ";
    cin >> filename;
    cin.ignore();
    cout << "Enter town name: ";
    getline(cin, town);

    ifstream dataFile(filename);
    if (!dataFile) {
        cout << "Error: could not open file.\n";
		return 1;
    }
    cout << "\n" << town << " Population Growth\n";
        cout << "(each * represents 1,000 people)\n";
    int year = 1900, population;
    while (dataFile >> population) {
        cout << year << " ";
        for (int i = 0; i < population / 1000; i++) cout << "*";
        cout << endl;
        year += 20;
    }

    dataFile.close();
	return 0;
    
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
