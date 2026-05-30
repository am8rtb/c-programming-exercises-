#include <stdio.h>

int main(){
    float a,b, c;
    printf("Enter a, b, and c for a quadratic equation:     ");
    scanf("%f %f %f", &a, &b, &c);
    if (a==0){
        if (b==0 && c!=0){
            printf("It doesn't make sense, because %f != 0", c);
        }
        else if (b ==0 && c ==0){
            printf("perfect, everything is 0");
        }
        else{
            printf("we have a first degree equation");
        }
    }
    else{
        double delta = (b*b) - (4*a*c);
        if (delta==0)
            printf("we have only 1 distinct solution");
        else if (delta>0)
            printf("we have 2 different solutions");
        else
            printf("there are no real solutions");
    }

    return 0;

}
