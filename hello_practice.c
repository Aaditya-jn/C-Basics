# include <stdio.h>

int main() {

    char star = '*';
    printf("Age is %c", star);
    return 0;

}



# include <stdio.h>

int main() {
    int age;
    printf("Enter age : ");
    scanf("%d", &age);
    printf("The age is : %d", age);
    return 0;

} 



# include <stdio.h>

int main() {
    int a;
    int b;
    printf("Enter a : \n");
    printf("Enter b : \n");
    scanf("%d", &a);
    scanf("%d", &b);
    printf("The sum is : %d", a + b);
    return 0;

}    


# include <stdio.h>

int main() {
    int side;
    printf("Enter the side of the square : ");
    scanf("%d", &side);

    printf("The area of the suqare is : %d", side * side);
    return 0;

}   


# include <stdio.h>

int main() {
    float radius;
    printf("Enter radius of the circle : ");
    scanf("%f", &radius);

    printf("The area of the circle is : %f", radius*3.14*radius);
    return 0;

}    


# include <stdio.h>

int main() {
    int a;
    printf("The value of a : ");
    scanf("%d", &a);
    printf("The volume of the cube is : %d", a * a * a);
    return 0;

}    



# include <stdio.h>

int main() {

    printf("%d \n", 4 > 6 && 5 > 4);
    return 0;

}   


# include <stdio.h>

int main() {

    printf("%d \n", 3 > 4 || 1 > 2);
    return 0;

}

# include <stdio.h>

int main() {

    printf("%d \n", !(3 > 4));
    return 0;

}    


# include <stdio.h>

int main() {
    int a;

    printf("Enter a number : ");
    scanf("%d", &a);

    printf("%d \n", a % 2 == 0);

    return 0;

}


# include <stdio.h>

int main() {
    int isSunday = 1;
    int isSnowing = 1;

    printf("%d \n", isSunday && isSnowing);
    return 0;

}



# include <stdio.h>

int main() {

    int isMonday = 1;
    int isRaining = 1;

    printf("%d \n", isMonday || isRaining);
    return 0;;

} 


# include <stdio.h>

int main() {

    int x;
    
    printf("Enter the value of x : ");
    scanf("%d", &x);
    printf("%d \n", x > 9 && x < 100);

    return 0;

}    



# include <stdio.h>

int main() {

    int x;
    int y;
    int z;

    printf("Enter x : \n");
    printf("Enter y : \n");
    printf("Enter z : \n");

    scanf("%d", &x);
    scanf("%d", &y);
    scanf("%d", &z);

    printf("The average of three numbers is : %d", (x + y + z) / 3);
    return 0;

}



