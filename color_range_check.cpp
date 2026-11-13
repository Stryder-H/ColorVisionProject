#include "color.h"
using namespace std;

// Retruns true if colors meet any of the three if statments 
bool evalTrit(const int rgb[]) {
    if (rgb[0] >= 212 && rgb[0] <= 255 && rgb[1] >= 182 && rgb[1] <= 255 && rgb[2] >= 0 && rgb[2] <= 193) {
        return true;
    } else if (rgb[0] >= 0 && rgb[0] <= 40 && rgb[1] >= 211 && rgb[1] <= 255 && rgb[2] >= 211 && rgb[2] <= 255) {
        return true;
    } else if (rgb[0] >= 128 && rgb[0] <= 139 && rgb[1] >= 0 && rgb[1] <= 20 && rgb[2] >= 0 && rgb[2] <= 128) {
        return true;
    }
    return false;
}


bool evalRG(const int rgb[]) {
    if (rgb[0] >= 0 && rgb[0] <= 255 && rgb[1] >= 100 && rgb[1] <= 255 && rgb[2] >= 0 && rgb[2] <= 200) {
        return true;
    } else if (rgb[0] >= 230 && rgb[0] <= 255 && rgb[1] >= 211 && rgb[1] <= 255 && rgb[2] >= 211 && rgb[2] <= 255) {
        return true;
    } else if (rgb[0] >= 128 && rgb[0] <= 139 && rgb[1] >= 0 && rgb[1] <= 20 && rgb[2] >= 0 && rgb[2] <= 128) {
        return true;
    }
    return false;
}