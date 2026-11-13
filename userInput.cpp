#include <iostream>
#include "color.h"
using namespace std;

void userArrayInput(int arr[]) {
    cout << "Please enter an RGB color code: " << endl;
    for (int c = 0; c < 3; c++) {
        cin >> arr[c];
    }
}