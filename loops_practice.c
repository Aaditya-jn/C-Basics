# include <stdio.h>

int main() {

    for(int i = 1;i <= 100; i += 1)
    {
        printf("%d \n", i);
    }
    
    return 0;

}    


# include <stdio.h>

int main() {

    for(int i = 0;i <= 10; i += 1)
    {
        printf("%d \n", i);
    }
    
    return 0;

}

# include <stdio.h>

int main() {

    int i = 1;
    printf("%d \n", ++i);
    printf("%d \n",i);
    return 0;

}   


# include <stdio.h>

int main() {
     int i = 1;
     printf("%d \n", i++);
     printf("%d \n", i);

     return 0;

}     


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


# include <stdio.h>

int main() {

    for(int i = 1; ; i++)
    {
        printf("Hello \n");
    }
    
    return 0;

}    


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
      printf("Okay \n");

    return 0;
    
}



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



# include <stdio.h>

int main() {

    for(char i = 'a'; i <= 'z'; i++)
    {
        printf("%c \n", i);
    }    

    return 0;

}    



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