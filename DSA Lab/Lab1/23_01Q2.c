#include<stdio.h>
#include<string.h>

int main(){
    char lc[100];

    printf("Enter the String in Lowercase: ");
    gets(lc);

    int l = strlen(lc);
    int a , flag = 0 ;

    for(int i = 0 ; i < l ; i++){
        a = lc[i];
        if ( a < 97 || a > 122){
            flag = 0 ;
            break ;
        }
        else {
            lc[i] = a - 32 ;
            flag = 1 ;
        }
    }

    if (flag){
        for(int i = 0 ; i < l ; i++){
            printf("%c",lc[i]);
        }
    }
    else {
        printf("Invalid Input");
    }
    

    return 0 ;
}