#include<stdio.h>

struct student {
    int x ;
    int y ;
}s1 , s2 ;

int main(){

    struct student s1 = {.x = 10 , .y = 11} ;

    printf("%d %d ",s1.x,s1.y);

    return 0 ;
}