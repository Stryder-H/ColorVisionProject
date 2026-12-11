#include <iostream>
#include "color.h"
using namespace std;

// asks for three color codes
Color userColorInput() {
    int values[3];
    cout << "Please enter an RGB color code: " << endl;

    // asks for red, green, and blue values and returns them packaged as a color object.

    for (int c = 0; c < 3; c++) {
        cin >> values[c];
        if (values[c] < 0 or values[c] > 255){
          cerr << "number is not in range, please enter another (0-255): " << endl;
          c--; 
        }else{

        }
    }

    //builds a color using the constructor and sends it back to main.
    return Color(values[0], values[1], values[2]);
}
