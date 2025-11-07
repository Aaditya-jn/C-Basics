// INTRODUCTION : This chapter includes basic things like input, output, printf, operators, data types etc.

# include <stdio.h>

int main() {
    printf("Hello World");
    return 0;
}  

// Output - Hello World

// Before running type the command gcc hello.c to compile the file.
// Note here that we should run from the terminal only by the command ./Hello. or by the another command ./a.out
// # include <stdio.h> is called as Preprocessor Directive.


// VARIABLES : Variable is the name of a memory location which stores some data.

# include <stdio.h>

int main() {

    int number = 25;
    char star = '*';    
    int age = 18;
    float pi = 3.14159;

    return 0;
}   

// OUTPUTS - 

# include <stdio.h>

int main() {
    printf("Hello World \n");
    printf("Hello World \n");
    printf("Hello World \n");
    printf("Hello World \n");
    return 0;

}    

// This will print Hello World in 4 times in 4 different lines.

// Suppose we want to print Age is 18 , then :

# include <stdio.h>

int main() {

    int age = 18;
    printf("Age is %d", age);
    return 0;

}    

// This will return Age is 18. 
// %d is used for integers, %f is used for real numbers and %c is used for characters.

# include <stdio.h>

int main() {

    float pi = 3.14;
    printf("Pi which is an irrational number %f", pi);
    return 0;

}

// This will return Pi which is an irrational number 3.140000


# include <stdio.h>

int main() {

    char star = '*';
    printf("Star is %c", star);
    return 0;

}

// This will return Star is * 


// These all %d, %f and %c are called Format Specifiers.
// printf is a Library Function in C language.


// INPUTS - 

// scanf("%d", &age)   This is the basic synntax for inputs in C language.


# include <stdio.h>

int main() {
    int age;
    printf("Enter age : ");
    scanf("%d", &age);
    printf("The age is : %d", age);
    return 0;

}    

// Output is - 
// Enter age : 18
// The age is : 18


// Take two numbers input and print their sum.


int main() {
    int a;
    int b;
    printf("Enter a : \n");
    scanf("%d", &a);
    
    printf("Enter b : \n");
    scanf("%d", &b);

    printf("The sum is : %d", a + b);
    return 0;

}    


// Calculate area of a square whose side is given as 4cm


# include <stdio.h>

int main() {
    int side;
    printf("Enter the side of the square : ");
    scanf("%d", &side);

    printf("The area of the square is : %d", side * side);
    return 0;

}

// Write a program to calculate area of a circle whose radius is given as 3.14cm


# include <stdio.h>

int main() {
    float radius;
    printf("Enter radius of the circle : ");
    scanf("%f", &radius);

    printf("The area of the circle is : %f", radius*3.14*radius);
    return 0;

} 


// OPERATORS - There are many types of operators in C. 

// 1) Arithmetic operator includes signs such as >, <, ==, <=, >=, != . 

// 2) Logical operator includes three thing AND (&&), OR (||) and NOT (!).


# include <stdio.h>

int main() {

    printf("%d \n", 4 > 3 && 5 > 4);
    return 0;

}    

// This gives 1 which means TRUE


# include <stdio.h>

int main() {

    printf("%d \n", 4 > 6 && 5 > 4);
    return 0;

}

// This gives 0 which means FALSE.
// AND gate means multiply referred from logic gates.

// OR referes to addition


# include <stdio.h>

int main() {

    printf("%d \n", 3 > 4 || 5 > 2);
    return 0;

}

// This will return 1

// NOT refers to do oppoaite means if false then true and if true and false

# include <stdio.h>

int main() {

    printf("%d \n", !(3 > 4));
    return 0;

} 

// This will return 1


# include <stdio.h>

int main() {

    printf("%d \n", !( (5 > 2) && (3 > 4) ));
    return 0;

}

// This will return 1


// Write a program to check if a number is divisible by two or not.


# include <stdio.h>

int main() {
    int a;

    printf("Enter a number : ");
    scanf("%d", &a);

    printf("%d \n", a % 2 == 0);


    return 0;

}   

// Write a program to print 1(true) and 0(false) for the following statements.

// 1) if it's sunday & it's snowing -> true
// 2) if it's monday & it's raining -> true
// 3) if a number is greater than 9 & less than 100 -> true

// Sol 1)
# include <stdio.h>

int main() {
    int isSunday = 1;
    int isSnowing = 1;

    printf("%d \n", isSunday && isSnowing);
    return 0;

}    

// This will return 1

// Sol 2)

# include <stdio.h>

int main() {

    int isMonday = 1;
    int isRaining = 1;

    printf("%d \n", isMonday || isRaining);
    return 0;;

}    
// This will return 1

// Sol 3)

# include <stdio.h>

int main() {

    int x;
    
    printf("Enter the value of x : ");
    scanf("%d", &x);
    printf("%d \n", x > 9 && x < 100);

    return 0;

} 

// Write a program to print the average of three numbers


# include <stdio.h>

int main() {

    int x;
    int y;
    int z;

    printf("Enter x : ");
    printf("Enter y : ");
    printf("Enter z : ");

    scanf("%d", &x);
    scanf("%d", &y);
    scanf("%d", &z);

    printf("The average of three numbers is : %d", (x + y + z / 3));
    return 0;

}   
 

// Increment and Decrement Operators - 

// ++i  -> Pre increment operator  -> First increse then use
// i++  -> Post increment operator -> First use then increase

# include <stdio.h>

int main() {

    int i = 1;
    printf("%d \n", ++i);
    printf("%d \n",i);
    return 0;

}    

// Output is 
// 2
// 2


# include <stdio.h>

int main() {
     int i = 1;
     printf("%d \n", i++);
     printf("%d \n", i);

     return 0;

}   

// Output is 
// 1
// 2


// Similarly (--i) is Pre decrement and (i--) is Post decrement.
























