#include <stdio.h>
    // int main() {
    //     int year;
    //     printf("Enter a year:");
    //     scanf("%d",&year);

    //     if((year % 4==0 && year % 100 !=0) ||(year % 400 ==0)){
    //         printf("%d is a leap year.", year);
    //     }else
    //     {
    //         printf("%d is not a leap year.\n", year);
    //     }

    //     return 0;
    // }
    
    // int main() {
    //     double a, b, c, d, e, f;
    //     double x, y;
        
    //     printf("Enter the number of equation (ax+by=c): ");
    //     scanf ("%lf %lf %lf", &a, &b, &c);

    //     printf("Enter the number of equation (dx+ey=f): ");
    //     scanf ("%lf %lf %lf", &d, &e, &f);

    //     float det = a*e - d*b;
    //     if (det <= 0){
    //         printf("The equation have 0 solution");
    //     } else{
    //         x= (f*b-c*e)/ det;
    //         y= (f*a-c*d)/ det;
    //         printf("The solution of the equation is:\n");
    //         printf("x=%.2lf\n", x);
    //         printf("y=%.2lf\n", y);
    //     }
    
    //     return 0;
    // }
    

    // int main() {
    //     int month;
    //     printf("Enter the month (1-12):");
    //     scanf("%d", &month);

    //     switch (month){
    //         case 1: case 3: case 5: case 7: case 8: case 10: case 12:
    //             printf("Number of days : 31\n");
    //             break;
    //         case 4: case 6: case 9: case 11:
    //             printf("Number of days: 30\n");
    //             break;
    //         case 2:
    //             printf("Number of days :28 or 29\n");
    //             break;
    //         default:
    //             printf("Invalid");
    //             break;
    //     }
    //     return 0;
    // }