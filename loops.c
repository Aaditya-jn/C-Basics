// Loops are used to repeat instruction in the code.
// Loops are of three types - while,for,do-while.

// for Loop - 

// for (initialization;condition;updation)
// {
//     code
// }


// Suppose we want to print hello world 5 times - 


# include <stdio.h>

int main() {

    for(int i = 1; i <= 5; i += 1)
    {
        printf("Hello World \n");
    }    

    return 0;

}


// Printing 1 to 100 - 

# include <stdio.h>

int main() {

    for(int i = 1;i <= 100; i += 1)
    {
        printf("%d", i);
    }
    
    return 0;

}    


// This 'i' is called Iterator or Counter variable.


// Print the numbers from 0 to 10

# include <stdio.h>

int main() {

    for(int i = 0;i <= 10; i += 1)
    {
        printf("%d \n", i);
    }
    
    return 0;

}  


// i = i + 1  ==  i += 1  ==  i++



# include <stdio.h>

int main() {

    for (float i = 1.0; i <= 5.0; i++)
    {
        printf("%f \n", i);
    }
    
    for (char ch = 'a'; ch <= 'z'; ch++)
    {
        printf("%c \n", ch);
    }
    
    return 0;

}    

// Output - 

// 1.000000 
// 2.000000 
// 3.000000 
// 4.000000 
// 5.000000 
// a 
// b 
// c 
// d 
// e 
// f 
// g 
// h 
// i 
// j 
// k 
// l 
// m 
// n 
// o 
// p 
// q 
// r 
// s 
// t 
// u 
// v 
// w 
// x 
// y 
// z 


# include <stdio.h>

int main() {

    for(int i = 1; ; i++)
    {
        printf("Hello \n");
    }
    
    return 0;

}    

// This is an infinite loop.



// While loop - 


# include <stdio.h>

int main() {

    int i = 1;

    while(i <= 5)
    {
        printf("Hi \n");
        i++;
    }    

    return 0;

}    


// Print the numbers from 0 to n if n is given by the user.


# include <stdio.h>

int main() {

    int x;
    printf("Enter x : ");
    scanf("%d", &x);

    int i = 0;

    while(i <= x)
    {
        printf("%d \n", i);
        i++;
    }    

    return 0;

}    


// Print the sum of first n natural numbers. Also print them in reverse 


# include <stdio.h>

int main() {

    int n;
    printf("Enter n : ");
    scanf("%d", &n);

    int sum = 0;

    for(int i = 1; i <= n; i++)
    {
        sum += i;
    }    
    
    printf("Sum is %d \n", sum);

    return 0;

}    

// Reverse -- 


# include <stdio.h>

int main() {

    int n;
    printf("Enter n : ");
    scanf("%d", &n);


    for(int i = n; i >= 1; i--)
    {
        printf("%d \n", i);
    }    
    

    return 0;

}


// Print the table of the number entered by the user

# include <stdio.h>

int main() {

    int x;
    printf("Enter x : ");
    scanf("%d", &x);

   
    for(int i = 1; i <= 10; i++)
    {
        printf("%d \n", x * i);
    }
    
    return 0;

} 



// Break Statement - It is used to exit the loop


# include <stdio.h>

int main() {

    for(int i =1; i <= 5; i++)
    {
        if(i == 3)
        {
            break;
        }
        
        printf("%d \n", i);
    }
    
    return 0;

}    

// Output - 
// 1 
// 2 


// Keep taking numbers as input from user until user enters an odd number


# include <stdio.h>

int main() {

    int x;

    do 
    { 
        printf("Enter x : ");
        scanf("%d", &x);
        printf("%d \n", x);

        if(x % 2 != 0)
        {
            break;
        }

    }
        
        while(1);
        printf("Okay");

    
    
    return 0;

}    
    


// Keep taking numbers as input from user until user enters a number which is a multiple of 7


# include <stdio.h>

int main() {

    int x;
    do
    {
        printf("Enter x : ");
        scanf("%d", &x);
        printf("%d \n", x);

        if(x % 7 == 0)
        {
            break;
        }
        
        
    } while (1);
      printf("Okay");

    return 0;
    
}    


// Continue Statement - Skip that part and continue rest part.


# include <stdio.h>

int main() {

    for(int i = 1; i <= 5; i++)
    {
        if(i == 3)
        {
            continue;
        }
        printf("%d \n", i);    
    }
    
    

    return 0;

}


// Output -
// 1 
// 2 
// 4 
// 5


// Print all the odd numbers from 5 to 50


# include <stdio.h>

int main() {

    for(int i = 5; i <= 50; i++)
    {
        if(i % 2 == 0)
        {
            continue;
        }
        
        printf("%d \n", i);

    }
    
    return 0;

}    

// Output - 
// 5 
// 7 
// 9 
// 11 
// 13 
// 15 
// 17 
// 19 
// 21 
// 23 
// 25 
// 27 
// 29 
// 31 
// 33 
// 35 
// 37 
// 39 
// 41 
// 43 
// 45 
// 47 
// 49 



// Print the factorial of a number n


# include <stdio.h>

int main() {

    int n;
    printf("Enter n : ");
    scanf("%d", &n);

    int i = 1;
    int fact = 1;
    while(i <= n)
    {
        fact *= i;
        i++;
    }    

    printf("Final factorial is : %d \n", fact);

    return 0;

}    


// Calculate the sum of all the numbers between 5 to 50 including 5 and 50


# include <stdio.h>

int main() {

    int sum = 0;
    for(int i = 5; i <= 50; i++)
    {
        sum += i;

    }

    printf("The sum is : %d \n", sum);

    return 0;

}    



// AITR LAB -> 


// # include <stdio.h>

// int rev(int n)
// {
//     int rev = 0;
//     while(n > 0)
//     {
//         int last = n % 10;
//         rev = (rev * 10) + last;
//         n /= 10;
//     }
//     return rev;
// }

// int main()
// {
//     int n, ans;
//     scanf("%d", &n);
//     ans = rev(n);
//     printf("Reverse = %d", ans);
    
// }


#include <stdio.h>

int main() {
    int num, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &num);

    for(int i = 1; i < num; i++) {
        if(num % i == 0)
            sum += i;
    }

    if(sum == num)
        printf("%d is a perfect number\n", num);
    else
        printf("%d is not a perfect number\n", num);

}


# include <stdio.h>
# include <math.h>

int main() {
    int num, originalNum, remainder, n = 0, result = 0;
    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num;
        while (originalNum != 0) {
        originalNum /= 10;
        ++n;
    }

    originalNum = num;
    
    while (originalNum != 0) {
        remainder = originalNum % 10;
        result += pow(remainder, n);
        originalNum /= 10;
    }

    if (result == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
        
    }

    


    