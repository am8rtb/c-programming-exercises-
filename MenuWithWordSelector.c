#include <stdio.h>
#include <ctype.h>
#include <string.h>

void seek(){;}
void mod(){;}
void pr(){;}

int main(void){
    int flag = 1;
    char ch[50];
    while (flag ==1){
        printf("Enter a command:    \n");
        scanf(" %s", ch);
        for (int i=0; i<strlen(ch); i++)
            ch[i] = tolower(ch[i]);
        if (strcmp(ch, "seek")== 0){ seek();}
        else if (strcmp(ch, "mod") == 0){ mod();}
        else if (strcmp(ch, "pr") == 0) { pr();}
        else if (strcmp(ch, "exit")==0){break;}
        else{printf("The command is not valid!  ");}
        

    }
    printf("The programe is finished with exit code E.\n");
    return 0;
}