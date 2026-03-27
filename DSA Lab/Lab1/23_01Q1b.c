#include<stdio.h>

int sum(int arr[], int a){
    
    if (a <= 0){
        return 0 ;
    }
    else{
        return arr[a - 1] + sum( arr , a - 1 );
    }
}

int main(){
    int n  ;
    printf("Enter the Number of Elements: ");
    scanf("%d",&n);

    int arr[n];
    printf("Enter the Elements: ");
    for (int i = 0 ; i < n ; i++ ){
        scanf("%d",&arr[i]);
    }

    int ans = sum(arr , n);
    printf("%d",ans);

    return 0 ;
}