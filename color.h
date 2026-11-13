#ifndef COLOR_H
#define COLOR_H
// to clean up the main i decided to put my prototypes in a header file and use a struct to bundle my two arrays since im using the same ocunter variable
#include <string>
using namespace std;

struct Bounds { // this stupid ah thing was a little confusing but i think i did it right
    int lower[3];  // Rrl, Grl, Brl lower color ranges used in grade module
    int upper[3];  // Rru, Gru, Bru upper ranges etc
};
// function prtotypes
void userArrayInput(int arr[]);
bool evalTrit(const int rgb[]);
bool evalRG(const int rgb[]);
bool loadBounds(const string& filename, Bounds& bounds);
bool grade(const int arr1[], const int arr2[], const Bounds& bounds);

#endif