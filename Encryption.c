#include <stdio.h>
#define MAXR 30

int main(void){
    char ch;
    char name[MAXR +1];
    FILE *read, *write;
    printf("Enter the name of your file:    ");
    scanf("%s", name);
    read = fopen(name, "r");
    if (read ==NULL){
        printf("Erorr Openning the File! ");
        return 1;
    }
    write = fopen(name, "w");
    if (write ==NULL){
        printf("Erorr writing the file! ");
        fclose(read);
        return 2;
    }
    while (fscanf(read, "%c", &ch) == 1){
        if (ch >='0' && ch<='9'){
            ch ='0' + ( '9' - ch );
        }
        else if (ch >= 'a' && ch <= 'z'){
            ch = 'a' + ('Z' - ch);
        }
        else if ( ch >='A' && ch <= 'Z'){
            ch = 'a' + ('Z' - ch);
        }
    fprintf(write, "%c", ch);
    }
    fclose(read);
    fclose(write);

}