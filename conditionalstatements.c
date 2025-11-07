// Conditional Statements are applied when we have to test or perform a condition in our code.

// Conditonal statements are of three types -> if-else , else if and switch.


# include <stdio.h>

int main() {

    int age;
    printf("Enter your age : ");
    scanf("%d", &age);

    if (age >= 18)
    {
        printf("The person is an adult \n");
        printf("The person can vote \n");
    }
    
    else 
    {
        printf("The person is not an adult \n");
        printf("The person is not eligible to vote \n");

    }
    
    return 0;

}    

// Here inside the if and else multiple statements are there. These collection of multiple statements is called a Block.
// If there is a single statement in if and else then there is no need to put curly braces but if there is a block of statements then we need to put the curly braces.

// Else if is used when the condition in 'if' statement is not true and we want to check that are other some conditions true?


# include <stdio.h>

int main() {

    int age;
    printf("Enter your age : ");
    scanf("%d", &age);

    if (age >= 18)
    {
        printf("The person is an adult");
    }
    
    else if (age > 13 && age <= 18)
    {
        printf("The person is a teenager");
    }
    
    else
    {
        printf("The person is a child");
    }
    
}    


// Ternary Operator 

// Notice that we have used many lines in if, else if and else like more than 3 lines just for a simple age. To shorten it we use the Ternary Operator.

// Condition ? doSomething if TRUE : doSomething if FALSE;

// Question mark means to check and that two dots means nahi toh

# include <stdio.h>

int main() {

    int age;
    printf("Enter your age : ");
    scanf("%d", &age);

    age >= 18 ? printf("Adult") : printf("Not adult");

    return 0;

}    


// Switch statement - 

# include <stdio.h>

int main() {

    int day;
    printf("Enter day(1-7) : ");
    scanf("%d", &day);

    switch (day)  // switch (number or character) and then this switch matches the number or character we put in the bracket.
        {
        case 1 : printf("Monday \n");
                 break;
        
        case 2 : printf("Tuesday \n");
                 break;
                 
        case 3 : printf("Wednesday \n");
                 break;

        case 4 : printf("Thursday \n");
                 break;
                 
        case 5 : printf("Friday \n");
                 break;

        case 6 : printf("Saturday \n");
                 break;
                 
        case 7 : printf("Sunday \n");
                 break;

        default : printf("Not a valid day \n");
        
    }

    return 0;

}

// Cases can be in any order.
// Nested switches are allowed.



// Write a program to check if the student passed or failed
// marks > 30 -> pass
// marks <= 30 -> fail


# include <stdio.h>

int main() {

    int marks;
    printf("Enter your marks : ");
    scanf("%d", &marks);

    if(marks > 30)
    {
        printf("Pass");
    }
    
    else 
    {
        printf("Fail");
    }
    
    return 0;

}    

// We can write this in Ternary operator also!


# include <stdio.h>

int main() {

    int marks;
    printf("Enter marks : ");
    scanf("%d", &marks);

    marks > 30 && marks <= 30 ? printf("PASS \n") : printf("FAIL \n");

    return 0;

}    



// Write a program to give grades to a student
// marks < 30  -> 'C' 
// 30 <= marks < 70  -> 'B'
// 70 <= marks < 90  -> 'A'
// 90 <= marks <= 100  -> 'A+'


# include <stdio.h>

int main() {

    int marks;
    printf("Enter your marks(1 - 100) : ");
    scanf("%d", &marks);

    if (marks < 30)
    {
        printf("The grade obtained is C \n");
    }
    
    else if (marks >= 30 && marks < 70)
    {
        printf("The grade obtained is B \n");
    }
    
    else if (marks >= 70 && marks < 90)
    {
        printf("The grade obtained is A \n");
    }
    
    else if (marks >= 90 && marks <= 100)
    {
        printf("The grade obtained is A+ \n");
    }
    
    return 0;

}


// Write a program to find if a character entered by user is upper case or not


# include <stdio.h>

int main() {

    char ch;
    printf("Enter character : ");
    scanf("%c", &ch);

    if (ch >= 'A' && ch <= 'Z')
    {
        printf("Upper case");
    }
    
    else if (ch >= 'a' && ch <= 'z')
    {
        printf("Not upper case");
    }
    
    else 
    {
        printf("Not english word");
    }    

    return 0;

}    