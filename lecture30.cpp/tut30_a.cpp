#include<iostream>
using namespace std;

// Defining Macros
#define pie 3.14  //(this is a object type macro)             //Fayda ye koi extra storage nhi leta hai

#define Area(l, b) (l * b)   // here l * b is the macro defination wherever the compiler will find Area(l, b) it will
                             // replace it my the macro defination.

int main()
{
    int radius = 5;
    double area_of_circle = pie * radius * radius;
    cout << "Area of circle is "<< area_of_circle << endl;

    int length = 5;
    int breadth = 6;
    int area_of_rectangle;
    area_of_rectangle = Area(length, breadth);

    // Print the area of rect
    cout << "Area of rectangle is "<< area_of_rectangle << endl;
}


// one more benifit of using macro is that we can not change it in programme like (pie = pie + 1) these kind of operation at the macro are not valid



/*
                TYPES OF MACRO
1)- Object Type Macro: An object-like macro is a simple identifier that will be replaced by a code fragment. It is 
called object-like because it looks like an object in code that uses it. It is popularly used to replace a symbolic 
name with numerical/variable represented as constant.

Below is the illustration of a simple macro:
#include <stdio.h>

// Macro definition
#define DATE 31

// Driver Code
int main()
{
	// Print the message
	printf("Lockdown will be extended"
		" upto %d-MAY-2020",
		DATE);

	return 0;
}



2).Chain Macros: Macros inside macros are termed as chain macros. In chain macros first of all parent macro is 
expanded then the child macro is expanded. 

Below is the illustration of a Chain Macro:
#include <stdio.h>

// Macro definition
#define INSTAGRAM FOLLOWERS
#define FOLLOWERS 138

// Driver Code
int main()
{
	// Print the message
	printf("Geeks for Geeks have %dK"
		" followers on Instagram",
		INSTAGRAM);

	return 0;
}
Explanation: 
INSTAGRAM is expanded first to produce FOLLOWERS. Then the expanded macro is expanded to produce the outcome as 138K.
This is called the chaining of macros.

Okay study the rest type of Macro on GEEKS FOR GEEKS ARTICLE.
*/
