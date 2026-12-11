#include <iostream>
#include <string>
#include "color.h"
using namespace std;

int main() {
    string programNotDone = "yes";

    // loads bounds files
    Bounds tritBounds, rgBounds;
    if (!loadBounds("trit_bounds.txt", tritBounds) || !loadBounds("rg_bounds.txt", rgBounds)) {
        cout << "Bounds files are missing or something" << endl;
        return 1;
    }

    cout << "This program will determine whether or not your desired colors are color blind friendly when compared to each other." << endl;

    while (programNotDone == "yes") {

        // get two colors from the user, each call asks for 3 numbers and builds a color object from them
        Color color1 = userColorInput();
        Color color2 = userColorInput();

        // check whether either color is in a range that is grey washed for color blind people, does bothe colors and red green and blue yellow color blindnes

        bool colorInvalidArr1Trit = color1.isInvalidTrit();
        bool colorInvalidArr2Trit = color2.isInvalidTrit();
        bool colorInvalidArr1RG = color1.isInvalidRG();
        bool colorInvalidArr2RG = color2.isInvalidRG();

        // these start as false and hey only become true if the colors pass the first check and the grade comparison
        bool colorIsPerceivableTrit = false;
        bool colorIsPerceivableRG = false;


        // only grade a type if neityher color was flagged in grade and eval for that type also a flagged color automatically fails
        if (!colorInvalidArr1Trit && !colorInvalidArr2Trit) {
            colorIsPerceivableTrit = grade(color1, color2, tritBounds);
        }
        if (!colorInvalidArr1RG && !colorInvalidArr2RG) {
            colorIsPerceivableRG = grade(color1, color2, rgBounds);
        }

         // prints a message based on which checks passed
        if (colorIsPerceivableTrit && colorIsPerceivableRG) {
            cout << "Your colors are easy to tell apart for color blind people." << endl;
        } else if (colorIsPerceivableRG) {
            cout << "Your colors are hard for people with tritanopia to tell apart." << endl;
            cout << "but are perceivable to those with red green color blindness" << endl;
        } else if (colorIsPerceivableTrit) {
            cout << "Your colors are hard for people with deuteranomaly to tell apart." << endl;
            cout << "but are perceivable to those with blue yellow color blindness" << endl;
        } else {
            cout << "Your chosen colors are hard for people with any form of color blindness to tell apart" << endl;
        }

        cout << "Would you like to evaluate another color? (yes/no)" << endl;
        cin >> programNotDone;
    }

    return 0;
}