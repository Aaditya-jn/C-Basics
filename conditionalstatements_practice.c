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


# include <stdio.h>

int main() {

    int age;
    printf("Enter your age : ");
    scanf("%d", &age);

    age >= 18 ? printf("Adult") : printf("Not adult");

    return 0;

}    



# include <stdio.h>

int main() {

    int day;
    printf("Enter day(1-7) : ");
    scanf("%d", &day);

    switch (day)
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


# include <stdio.h>

int main() {

    int marks;
    printf("Enter marks : ");
    scanf("%d", &marks);

    marks > 30 && marks <= 30 ? printf("PASS \n") : printf("FAIL \n");

    return 0;

}    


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