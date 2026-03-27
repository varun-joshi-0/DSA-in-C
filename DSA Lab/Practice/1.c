// Linear Search

#include<stdio.h>
int main(){
    int n ;
    printf("Enter the Size of Array: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter the Elements: ");
    for (int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }

    int z , result = 0 ;
    printf("Enter the Element to Search: ");
    scanf("%d",&z);

    for (int i = 0 ; i < n ; i++){
        if (arr[i] == z){
            result = 1 ;
        }
    }

    if (result){
        printf("Found");
    }
    else{
        printf("Not Found");
    }

    return 0 ;
}
