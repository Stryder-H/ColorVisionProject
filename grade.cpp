#include <fstream>
#include <cstdlib>   // abs
#include "color.h"
using namespace std;


bool loadBounds(const string& filename, Bounds& bounds) {
    fstream file;
    file.open(filename, ios::in);   

    if (!file.is_open()) {
        return false;
    }

    for (int c = 0; c < 3; c++) file >> bounds.lower[c];
    for (int c = 0; c < 3; c++) file >> bounds.upper[c];

    bool ok = !file.fail();   
    file.close();
    return ok;
}


bool grade(const int arr1[], const int arr2[], const Bounds& bounds) {
    for (int c = 0; c < 3; c++) {
        int diff = abs(arr1[c] - arr2[c]);
        if (diff < bounds.lower[c] || diff > bounds.upper[c]) {
            return false;
        }
    }
    return true;
}