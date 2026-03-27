#include<stdio.h>


void bubble(int size , int arr[] ){

    
    for(int j = 0 ; j < size ; j++ ){
        int temp ;
        for(int  i = 0 ; i < size ; i++){
            if (arr[i] > arr[i + 1]){
                temp = arr[i] ;
                arr[i] = arr[i+1];
                arr[i+1] = temp ;
            }
        } 
    }

}

void select( int size , int arr[]){
    int index;
    for(int i = 0 ; i < size ; i++){
        int min , temp  ;
        index = i ;
        min = arr[i+1];
        for(int j = i + 1 ; j < size ; j++){
            if (arr[j]<min){
                min = arr[j];
                index = j ;
            }
            
            
        }
        temp = arr[index] ; 
        arr[index] = arr[i];
        arr[i] = temp ;
    }
}

void insertion(int size , int arr[]){

    for(int i = 0 ; i < size ; i++){
        
    }

}



int main(){

    int n , s ; 
    printf("Enter the Size of Array: ");
    scanf("%d",&n);

    int arr[n];
    printf("Enter the Elements: ");
    for(int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }

    printf("Which type of Sorting you'll Use: \n{1}Bubble Sort\n{2}Selection Sort\n");
    scanf("%d",&s);

    switch(s){
        case 1:
        bubble(n , arr) ; 
        break ; 
        case 2 :
        select(n , arr) ;
        break ;
    }

    for(int i = 0 ; i < n ; i++){
        printf("%d ",arr[i]);
    }

    return 0 ; 
}