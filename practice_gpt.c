// 1) Write a program to take two numbers as input and perform the following operations:

// Addition
// Subtraction
// Multiplication
// Division
// Print the result of each operation.


# include <stdio.h>

int main() {

    int a;
    int b;

    printf("Enter a : ");
    scanf("%d", &a);

    printf("Enter b : ");
    scanf("%d", &b);

    printf("The sum of a and b is : %d \n", a + b);
    printf("The difference of a and b is : %d \n", a - b);
    printf("The multiply of a and b is : %d \n", a * b);
    printf("The division of a and b is : %d \n", a / b);

    return 0;

}    
    

// 2) Write a program that takes an integer as input and determines whether the number is odd or even.


# include <stdio.h>

int main() {

    int x;
    printf("Enter x : ");
    scanf("%d", &x);

    printf("%d", x % 2 == 0);
    return 0;;


}    



// 3) Write a program that takes two numbers as input and prints the largest of the two.


# include <stdio.h>

int main() {

    int x;
    int y;

    printf("Enter x : ");
    scanf("%d", &x);

    printf("Enter y : ");
    scanf("%d", &y);

    if (x > y)
    {
        printf("The largest of x and y is : %d \n", x);
    }

    else
    {
        printf("The largest of x and y is : %d \n", y);
    }
    
    return 0;

}    



// 4) Write a program that calculates the Simple Interest. The formula for simple interest is:

// SI = (P * R * T) / 100


 
// Where:


// P = Principal amount

// R = Rate of interest

// T = Time period (in years)
// Take the principal, rate, and time as inputs and calculate the interest.


# include <stdio.h>

int main() {

    int P;
    int R;
    int T;

    printf("Enter the Principal : ");
    scanf("%d", &P);

    printf("Enter the Rate : ");
    scanf("%d", &R);

    printf("Enter the Time : ");
    scanf("%d", &T);

    printf("The simple interest is : %d",(P * R * T) / 100);
    return 0;

}


// 5) Write a program to swap two numbers without using a third variable.


#include <stdio.h>

int main() {
    int a = 5;
    int b = 3;

    
    int temp = a;  // Store value of a temporarily
    a = b;          
    b = temp;       

    
    printf("%d %d\n", a, b);  // Correct: two %d format specifiers

    return 0;
}


6) Write a C program that takes an integer as input and prints "Even" if the number is even, and "Odd" if the number is odd.



# include <stdio.h>

int main() {

    int x;
    printf("Enter x : ");
    scanf("%d", &x);

    if(x % 2 == 0)
    {
        printf("Even \n");
    }
    
    else if(x % 2 != 0)
    {
        printf("Odd \n");
    }
    
        
    return 0;

}    



7) Write a C program that takes an integer as input and prints "Positive" if the number is positive, "Negative" if the number is negative, and "Zero" if the number is zero.


# include <stdio.h>

int main() {

    int x;
    printf("Enter x : ");
    scanf("%d", &x);

    if(x > 0)
    {
        printf("Positive \n");
    }
    
    else if(x < 0)
    {
        printf("Negative \n");
    }
    
    else
    {
        printf("Number is zero \n");
    }
    
    return 0;

}    



8) Write a C program that takes a student's score as input and prints their grade according to the following criteria:
90-100: A
80-89: B
70-79: C
60-69: D
Below 60: F



# include <stdio.h>

int main() {

    int score;
    printf("Enter your score(1-100) : ");
    scanf("%d", &score);

    if(score >= 90 && score <= 100)
    {
        printf("A \n");
    }
    
    else if(score >= 80 && score < 90)
    {
        printf("B \n");
    }
    
    else if(score >= 70 && score < 80)
    {
        printf("C \n");
    }
    
    else if(score >= 60 && score < 70)
    {
        printf("D \n");
    } 
    
    else 
    {
        printf("F \n");
    }
    
    return 0;

}    



9) Write a C program that takes three integers as input and prints the largest of the three numbers


# include <stdio.h>

int main() {

    int x;
    int y;
    int z;

    printf("Enter x :");
    scanf("%d", &x);

    printf("Enter y :");
    scanf("%d", &y);

    printf("Enter z :");
    scanf("%d", &z);

    if(x >= y && x >= z)
    {
        printf("The greatest of x, y  and z is %d \n", x);
    }
    
    else if(y >= x && y >= z)
    {
        printf("The greatest of x, y  and z is %d \n", y);
    }
    
    else
    {
        printf("The greatest of x, y  and z is %d \n", z);
    }
    
    return 0;

}    



10) Write a C program that takes the lengths of three sides of a triangle as input and determines whether the triangle is equilateral, isosceles, or scalene.


# include <stdio.h>

int main() {

    int x;
    int y;
    int z;

    printf("Enter x :");
    scanf("%d", &x);

    printf("Enter y :");
    scanf("%d", &y);

    printf("Enter z :");
    scanf("%d", &z);

    if (x + y > z && x + z > y && y + z > x)
    {
        if (x == y && y == z)
        {
            printf("Equilateral\n");
        } 
        
        else if (x == y || x == z || y == z)
        {
            printf("Isosceles\n");
        } 
        
        else 
        {
            printf("Scalene\n");
        }
    } 
    
    else 
    {
        printf("Invalid triangle sides\n");
    }

    return 0;
}



11) Write a C program that takes a character as input and checks if it is a vowel or a consonant.


# include <stdio.h>

int main() {

    char ch;
    printf("Enter character : ");
    scanf("%c", &ch);

    if(ch == 'a' ||  ch == 'e' ||  ch == 'i' ||  ch == 'o' ||  ch == 'u')
    {
        printf("Vowel \n");
    }
    
    else
    {
        printf("Consonant \n");
    }
    
    return 0;

}    

    




   
    







    