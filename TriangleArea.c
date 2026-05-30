#include <stdio.h>

void operator(int a, int b, int c){
    if (a>b && a>c){
    printf("the hypotenuse is %d\n", a);
    float area = 0.5 * b * c;
    printf("the area is %f\n", area);
    }
    else if (b>a && b>c){
    printf("the hypotenuse is %d\n", b);
    float area = 0.5*a*c;
    printf("the area is %f\n", area);
    }
    else if (c>a && c>b){
    printf("the hypotenuse is %d\n", c);
    float area = 0.5 *a*b;
    printf("the area is %f\n", area);
    }

}
int main(){
    int a, b, c;
    printf("Enter a, b, c as the edges of a right triangle: \n");
    scanf("%d %d %d", &a, &b, &c);
    operator(a, b, c);
    return 0;
}