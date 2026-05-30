#include <stdio.h>
int main(){
    int n;
    int flag = 1;
    while (flag==1){
    printf("Enter the number of the sequence:   ");
    scanf("%d", &n);
    if (n<=0){
        flag = 0;
    }
    float Hn =0;
    for (int i=1; i<=n; i++){
        Hn += 1.0/i;
    }
    printf("%f\n", Hn);
    }
    return 0;
}