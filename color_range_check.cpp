#include "color.h"
#include <algorithm> 
#include <cstdint> 
using namespace std;

//keeps a value between 0 and 255
static int clampChannel(int value) {
    if (value < 0) {
      return 0;
    }
    if (value > 255) {
      
      return 255;
    }
    return value;
}

// this is the main constructor it stores each valu which is then set to the valid RGB range 0-255, this is kind of irreleevat since I ended up adding proper input validaiton
Color::Color(int r, int g, int b) {
    red = clampChannel(r);
    green = clampChannel(g);
    blue = clampChannel(b);
}
//lets code outside the class read a channel by index without messing with the private variables
int Color::getChannel(int c) const {
    if (c == 0) return red;
    if (c == 1) return green;
    return blue;
}

//returns true if the color meets any of the three tritanopia problem ranges
bool Color::isInvalidTrit() const {
    if (red >= 212 && red <= 255 && green >= 182 && green <= 255 && blue >= 0 && blue <= 193) {
        return true;
    } else if (red >= 0 && red <= 40 && green >= 211 && green <= 255 && blue >= 211 && blue <= 255) {
        return true;
    } else if (red >= 128 && red <= 139 && green >= 0 && green <= 20 && blue >= 0 && blue <= 128) {
        return true;
    }
    return false;
}

//returns true if the color meets any of the three redgreen problem ranges
bool Color::isInvalidRG() const {
    if (red >= 0 && red <= 255 && green >= 100 && green <= 255 && blue >= 0 && blue <= 200) {
        return true;
    } else if (red >= 230 && red <= 255 && green >= 211 && green <= 255 && blue >= 211 && blue <= 255) {
        return true;
    } else if (red >= 128 && red <= 139 && green >= 0 && green <= 20 && blue >= 0 && blue <= 128) {
        return true;
    }
    return false;
}