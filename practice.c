// 1) Write a program to take two numbers as input and perform the following operations:

// Addition
// Subtraction
// Multiplication
// Division
// Print the result of each operation.



# include <stdio.h>

int main() {

    int x;
    int y;

    printf("Enter x : ");
    scanf("%d", &x);

    printf("Enter y : ");
    scanf("%d", &y);

    printf("%d \n", x + y);
    printf("%d \n", x - y);
    printf("%d \n", x * y);
    printf("%d \n", x / y);

    return 0;

}



// 2) Write a program that takes an integer as input and determines whether the number is odd or even.



# include <stdio.h>

int main() {

    int x;
    printf("Enter x : ");
    scanf("%d", &x);

    if(x % 2 == 0)
    {
        printf("Number is even \n");
    }
    
    else 
    {
        printf("Number is odd \n");
    }
    
    return 0;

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

    if(x > y)
    {
        printf("The greatest of two is : %d \n", x);
    }
    
    else
    {
        printf("The greatest of two is : %d \n", y);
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
        printf("Fail \n");
    }
    
    return 0;

}    
    


9) Write a C program that takes three integers as input and prints the largest of the three numbers



# include <stdio.h>

int main() {

    int x;int y; int z;

    printf("Enter x : ");
    scanf("%d", &x);

    printf("Enter y : ");
    scanf("%d", &y);

    printf("Enter z : ");
    scanf("%d", &z);

    if(x >= y && x >= z)
    {
        printf("x is greater than y and z \n");
    }
    
    else if(y >= x && y >= z)
    {
        printf("y is greater x and z \n");
    }
    
    else
    {
        printf("z is greater \n");
    }
    
    return 0;

}    



10) Write a C program that takes the lengths of three sides of a triangle as input and determines 
    whether the triangle is equilateral, isosceles, or scalene.



# include <stdio.h>

int main() {

    int a;
    int b;
    int c;

    printf("Enter a : ");
    scanf("%d", &a);

    printf("Enter b : ");
    scanf("%d", &b);

    printf("Enter c : ");
    scanf("%d", &c);

    if(a + b > c && b + c > a && a + c > b)
    {
        if(a == b && b == c)
        {
            printf("Equilateral Triangle \n");
        }

        else if(a == b || a == c || b == c)
        {
            printf("Isosceles Triangle \n");
        }
        
        else
        {
            printf("Scalene Triangle \n");
        }
        
    }

    else
    {
        printf("Not a triangle \n");
    }
    
    return 0;

}    


Write a C program that takes a character as input and checks if it is a vowel or a consonant.



# include <stdio.h>

int main() {

    char ch;
    printf("Enter character(a-z) : ");
    scanf("%c", &ch);

    if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
    {
        printf("It is a vowel \n");
    }
    
    else
    {
        printf("It is a consonant \n");
    }
    
    return 0;

}    
    
   
        
        
   

    

