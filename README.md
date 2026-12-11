# tritinopia color evalutator

## Description

**version 1.0**
/*

Description: The program takes in user RGB codes and evaluates if they are tritanopia color blind friendly.

*/

**version 2.0**
- broke up the code into multiple functions which are saved as individual cpp files
- made it so that the code compares two rgb codes to each other unless they both are not distinguishable
- used a header file color.h for function prototypes and struct for my array data. 
- added file I/O, pulls the bounds values for the upper and lower variables that are used in the comparison test in the grade function( rg_bounds.txtm, trit_bounds.txt , if you're wonderign why i didnt use camel case, idk myslef it was 2am and i was tired and I'm too lazy to change it)
- moved the user  input to a function where the array's values are passed by reference

**version 3.0**
- added proper input validation in the user_input function
- created a constructor that stores user rgb colors and ensures they are with a 0-255 range
- made a class that creates a color object which utilizes 3 private variables that store the user rgb values and moved my function definitions to the public section of the class.
- added getChannel() function which lets grade.CPP read each color channel by an index(0-2) 
- adjusted rg and trit bounds txt files to have more accurate stored data 
- updated main to create and use Color objects in place of the arrays.
- userArrayInput(int arr[]) is now userColorInput() which returns a finished color object instead of filling an array
- grade function now takes in the color objects instead of two arrays
- added a ton of comments

Short Description:

The program loads two sets of bounds.txt files for both tritanopia and red green color blindness using file I/O. It then asks the user for two RGB color codes via userColorInput() in userInput.cpp which then builds a Color object for each one. The Color class is declared in color.h, and its functions are written in color_range_check.cpp. Each color is checked individually using the class's member functions to see whether it falls in a grey wash range both RG and BY color blindness. If both colors are not flagged as falling in the grey wash range they are then passed to the grade function. The grade function finds the absolute difference between the two colors at each channel, ex 0-2,  and checks that each difference is inside the bounds loaded from the bounds files and depending on the results sets the colorIsPerceivableTrit or colorIsPerceivableRG to true. The main then process these bool values using an if elif else check which outputs the results of the program. The user is then asked if they would like to repeat the program. 

## Developer

Stryder Haynes 12/11/2026

## Example

To run the program, give the following commands:

```
hit the run button
```

Here is an example of the program running:

```
output: "This program will determine whether or not your desired colors are color blind friendly when compared to eachother."
output: "Please enter an RGB color code: "
input: 126
input: 244
input: 245
output: "Please enter an RGB color code: "
input: 222
input: 123
input: 12

**ex1:**
output: "Your colors are hard for people with tritinpoia to tell apart." 
output:  "but is perceivable to those with red green color blindness"

output "Would you like to evaluate another color? (yes/no)
```
