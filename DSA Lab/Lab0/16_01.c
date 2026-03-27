#include <stdio.h>

void insert(){
    int n ;
    printf("Enter the Size of Array: ");
    scanf("%d",&n);

    int arr[n+1];

    printf("Enter the Elements: ");
    for (int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }

    int z , l ;
    printf("Enter the Element u wanna add: ");
    scanf("%d",&z);
    printf("Enter the Position: ");
    scanf("%d",&l);

    for (int i = n+1; i > 0 ; i--){
        if ( i >= l ){
            arr[i+1] = arr[i];
        }
        
    }

    arr[l] = z ;

    for (int i = 0 ; i < n +1  ; i++){
        printf("%d ",arr[i]);
    }

}

void linear(){
    int n ;
    printf("Enter the Size of Array: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter the Elements: ");
    for (int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }

    int z , result = 0 , index ;
    printf("Enter the Element to Search: ");
    scanf("%d",&z);

    for (int i = 0 ; i < n ; i++){
        if (arr[i] == z){
            result = 1 ;
            index = i ;
            break ;
        }
    }
    if (result){
        printf("Found at %d" , index ) ;
    }
    else{
        printf("Not Found") ;
    }
}

void delete(){
    int n ;
    printf("Enter the Size of Array: ");
    scanf("%d",&n);

    int arr[n-1];

    printf("Enter the Elements: ");
    for (int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }

    int z , m = 0 ;
    printf("Enter the Element u wanna delete: ");
    scanf("%d",&z);

    for (int i = 0 ; i < n ; i++){
        if(arr[i] == z){
            m++;
        }
        if(m > 0){
            arr[i] = arr[i+1];
        }
    }

    if( m == 0 ){
        printf("No Element Found");
    }
    else{
        for (int i = 0 ; i < n - 1 ; i++){
        printf("%d ",arr[i]);
    }

    }

}

void binary(){

    int n ;
    printf("Enter the Size of Array: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter the Elements: ");
    for (int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }

    int z ;
    printf("Enter a Number to Search: ");
    scanf("%d",&z);

    int flag = 0 , high = n , low = 0 , mid , index  ;
    for(int i = low ; i <= high ; i++){
        mid = ( low + high ) / 2 ;
        if ( z > arr[mid] ){
            low = mid ;
            }
        else if ( z < arr[mid] ){
            high = mid ;
            }
        if (z == arr[mid]){
            flag = 1 ;
            index = mid ;
            break;
            }
        }
    if (flag){
        printf("Found at %d",index);
    }
    else{
        printf("Not Found");
    }
    }



void bubble(){

    int n ;
    printf("Enter the Size of Array: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter the Elements: ");
    for (int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }

    for(int j = 0 ; j < n ; j++){
        for (int i = 0 ; i < n ; i++){
            int temp ;
            if(arr[i] > arr[i+1]){
                temp = arr[i];
                arr[i] = arr[i+1];
                arr[i+1] = temp ;
            }
        }
    }

    for (int i = 0 ; i < n ; i++){
        printf("%d ",arr[i]);
    }

}

void select(){

    int n ;
    printf("Enter the Size of Array: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter the Elements: ");
    for (int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }

    int f , temp , min  ,mini;
    for (int i = 0 ; i < n - 1 ; i++){
        min = arr[i];
        mini = i ;
        f = arr[i] ;
        for (int j = i + 1  ; j < n ; j++ ){
            if (arr[j] < min){
                min = arr[j];
                mini = j ;
            }
        }
        temp = f ;
        arr[i] = min ;
        arr[mini] = f ;
    }

    for (int i = 0 ; i < n ; i++){
        printf("%d",arr[i]);
    }

}

int main(){
    int repeat = 0;
    do {
        int v ;
        printf("1) Insertion at desired location \n2) Delete an element from the desired location\n3) Search an element using Linear Search\n4) Search an element using Binary Search\n5) Sort an array using Bubble sort\n6) Sort an array using Selection sort ");
        printf("\nChoose an Option: ");
        scanf("%d",&v);

        switch(v){
            case 1:
            insert();
            break;
            case 2 :
            delete();
            break;
            case 3 :
            linear();
            break;
            case 4 :
            binary();
            break;
            case 5 :
            bubble();
            break;
            case 6:
            select();
            break;
            default:
            printf("Invalid Value");
        }
        printf("Wanna Continue(0 for No and 1 for Yes): ");
        scanf("%d",&repeat);
    } while (repeat);

    return 0 ;
}


