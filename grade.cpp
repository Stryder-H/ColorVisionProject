#include <fstream>
#include <cstdlib>  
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


//compares two colors one channel at a time and takes the absolute difference so the result is never negative, then checks it against the bounds
//returns true only if all three channels are inside their range

bool grade(const Color& color1, const Color& color2, const Bounds& bounds) {
    for (int c = 0; c < 3; c++) {
        int diff = abs(color1.getChannel(c) - color2.getChannel(c));
        if (diff < bounds.lower[c] || diff > bounds.upper[c]) {
            return false;
        }
    }
    return true;
}