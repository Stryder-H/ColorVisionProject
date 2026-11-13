# tritinopia color evalutator

## Description

**version 1.0**
/*

Description: The program takes in user RGB codes and evaultaes if they are tritinopia color blind friendly.

*/

**version 2.0**
- broke up the code into multiple functions which are saved as individual cpp files
- made it so that the code compares two rgb codes to each other unless they both are not distinguishable
- used a header file color.h for function prototypes and struct for my array data. 
- added file I/O, pulls the bounds values for the upper and lower variables that are used in the comparison test in the grade function( rg_bounds.txtm, trit_bounds.txt , if you're wonderign why i didnt use camel case, idk myslef it was 2am and i was tired)
- moved the user  input to a function where the array's values are passed by reference



Short Description:
the program now asks the user to input two RGB color codes. each of these codes is put through an if elif else statement to check if each array falls within a certain range for each rgb value, this is what the color_range_check function does, it does this for both tritanopia and Deuteranomaly. both arrays are put through this check. after that so long as both arrays don't return true for falling within the range they are then run through the grade function which takes the abs_value of the the first array minus the second array for each value within the array at c where c goes from 0-2. it then checks if the result falls within the bounds of a comparison if statement where the bounds are read and assigned from a txt file. it does this for both  tritanopia and Deuteranomaly. depending on what is returned to the main the program will state if the colors are color blind friendly. if not it will say which type of color blindness the chosen colors are ill suited for and ask the user if they want to check another to colors, the program loops until the user types anything other than yes. 



## Developer

Stryder Haynes 11/13/2026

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
