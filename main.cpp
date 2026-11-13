#include <iostream>
#include <string>
#include "color.h"
#include <filesystem>
using namespace std;


int main() {
  
    int userArray1[3] = {0, 0, 0};
    int userArray2[3] = {0, 0, 0};
    string programNotDone = "yes";
// loads bounds files 
    Bounds tritBounds, rgBounds;
    if (!loadBounds("trit_bounds.txt", tritBounds) || !loadBounds("rg_bounds.txt", rgBounds)) {
        cout << "Bounds files are missing or somehting" << endl;
        return 1;
    }

    cout << "This program will determine whether or not your desired colors are color blind friendly when compared to eachother." << endl;

    while (programNotDone == "yes") {
        userArrayInput(userArray1);
        userArrayInput(userArray2);

        bool colorInvalidArr1Trit = evalTrit(userArray1);
        bool colorInvalidArr2Trit = evalTrit(userArray2);
        bool colorInvalidArr1RG = evalRG(userArray1);
        bool colorInvalidArr2RG = evalRG(userArray2);

        bool colorIsPerceivableTrit = false;
        bool colorIsPerceivableRG = false;

       
        if (!colorInvalidArr1Trit && !colorInvalidArr2Trit) {
            colorIsPerceivableTrit = grade(userArray1, userArray2, tritBounds);
        }
        if (!colorInvalidArr1RG && !colorInvalidArr2RG) {
            colorIsPerceivableRG = grade(userArray1, userArray2, rgBounds);
        }

        if (colorIsPerceivableTrit && colorIsPerceivableRG) {
            cout << "Your colors are easy to tell apart for color blind people." << endl;
        } else if (colorIsPerceivableRG) {
            cout << "Your colors are hard for people with tritinpoia to tell apart." << endl;
            cout << "but is percivable to those with red green color blindness" << endl;
        }else if(colorIsPerceivableTrit) {
            cout << "Your colors are hard for people with Deuteranomaly to tell apart." << endl;
            cout << "but is percivable to those with blue yellow color blindness"<< endl;
        }else {

          cout << "Your chosen colors are hard for people with any form of color blindess to tell apart"<< endl;
        }

        cout << "Would you like to evaluate another color? (yes/no)" << endl;
        cin >> programNotDone;
    }

    return 0;
}