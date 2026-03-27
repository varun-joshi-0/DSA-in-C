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