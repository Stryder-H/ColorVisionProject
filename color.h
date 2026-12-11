#ifndef COLOR_H
#define COLOR_H

#include <string>
using namespace std;

// one RGB color the values are private
class Color {
private:
   //stores RGB code
    int red;
    int green;
    int blue;

public:
    // takes the three RGB values as arguments (255, 0, 128)
    Color(int r, int g, int b);        

    // returns one channel by index ex 0 = red
    // this lets grade funciton loop over the channels using a counter
    int getChannel(int c) const;       //0 =red,1=green,2=blue

    //each returns true if this color lands in one of the ranges for that type of color blindness
    bool isInvalidTrit() const;        //replaces evalTrit
    bool isInvalidRG() const;          //replaces evalRG
};

/*
 Bounds struct bundles the lower and upper limits used in the grae
*/
struct Bounds {
    int lower[3];  
    int upper[3];  
};

// function prototypes
Color userColorInput();
//reads six numbers from a text file into a bounds and returns false if the file cat be opened or doesnt hold six numbers
bool loadBounds(const string& filename, Bounds& bounds);

//returns true if the difference between the two colors is inside the bounds for red, green and blue
bool grade(const Color& color1, const Color& color2, const Bounds& bounds);

#endif