#include <stdio.h>
#include <ctype.h>

void FunctionA(){;}
void FunctionL(){;}
void FunctionT(){;}

int main(void){
    int flag = 1;
    char ch;
    while (flag ==1){
        printf("Enter a command:    \n");
        scanf(" %c", &ch);
        ch = toupper(ch);
        switch (ch)
        {
        case 'A':
            FunctionA();
            break;
        case 'L':
            FunctionL();
            break;
        case 'T':
        FunctionT();
            break;
        case 'E':
            flag = 0;
            break;
        
        default:
            printf("Command is not valid!!");
        }
    }
    printf("The programe is finished with exit code E.\n");
}