/*  Program File Name: Chapter 8 Exercise 3
    Programmer: Christian Min
    Date: 12/7/26
    Requirements:
    Write a program that displays the roman numeral equivalent of any decimal number between 1 and 20 that the user enters. The roman numerals should be stored
    in an array of strings, and the decimal number that the user enters should be used to locate the array element holding the roamn numeral equivalent. The
    program should have a loop  that allows the user to continue entering numbers until an end sentinel value of 0 is entered.
*/

#include <iostream>
#include <string>
using namespace std;

int getDecimal();       //to hold the function for getting the sentinel value from the user
string getRomanNumeral(int decimal);        //to hold the function for matching the user inputted sentinel value to its respective roman numeral set in the array

int main()
{
    int decimal = getDecimal();

    while (decimal != 0) {      //while loop to keep asking the user for a sentinel value to check unless the value 0 is entered to exit
        if (decimal >= 1 && decimal <= 20) {        //checks to see if the entered value is valid, and if it is, then call the getRomanNumeral function to obtain the respective roman numeral
            string roman = getRomanNumeral(decimal);
            cout << "The Roman Numeral for the number " << decimal << " is: " << roman << endl;
        }
        else {
            cout << "Error: Please enter a valid integer value between 1 and 20!" << endl;      //else statement to tell the user their input was invalid
        }
        cout << endl;
        decimal = getDecimal();
    }

    cout << "You have entered the sentinel value of 0. Thank you!" << endl;     //this part of the code outside the while loop is reached when the user enters the sentinel value of 0
    return 0;
}

int getDecimal() {      //function to get the sentinel value from the user
    int input;
    cout << "Please enter an integer value between 1 and 20. (Enter the sentinel value of 0 to STOP): ";
    cin >> input;
    return input;
}

string getRomanNumeral(int decimal) {       //string type function that uses the user input sentinel value to find and locate the respective matching roman numeral equivalent in the array
    const string romanNumerals[21] = {
        "", "I", "II", "III", "IV", "V", "VI", "VII", "VIII", "IX", "X", "XI", "XII", "XIII", "XIV", "XV", "XVI", "XVII", "XVIII", "XIX", "XX"      //array with 21 elements, starting with a blank string to account for the first array element being 0
    };

    return romanNumerals[decimal];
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
