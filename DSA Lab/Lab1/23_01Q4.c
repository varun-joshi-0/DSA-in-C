#include<stdio.h>
int main(){

    int r1 , c1 , r2 , c2 ;
    printf("Enter the Number of Rows of Mat1: ");
    scanf("%d",&r1);
    printf("Enter the Number of Columns of Mat1: ");
    scanf("%d",&c1);

    printf("Enter the Number of Rows of Mat2: ");
    scanf("%d",&r2);
    printf("Enter the Number of Columns of Mat2: ");
    scanf("%d",&c2);


    int mat1[r1][c1] , mat2[r2][c2];

    if (r2 == c1){
    printf("Enter the Elements of Mat1: ");
    for(int i = 0 ; i < r1 ; i++){
        for(int j = 0 ; j < c1 ; j++){
            scanf("%d",&mat1[i][j]);
        }
    }

    printf("Enter the Elements of Mat2: ");
    for(int i = 0 ; i < r2 ; i++){
        for(int j = 0 ; j < c2 ; j++){
            scanf("%d",&mat2[i][j]);
        }
    }
        int mat[r1][c2] ;
        for(int i = 0 ; i < r1 * c2 ; i ++){
            for(int j = 0 ; j < r1 ; j++){
                mat[i][j] = 0 ;
                for(int k = 0 ; k < c1 ; k++){
                    mat[i][j] += mat1[i][k] * mat2[k][j]  ;
                }
            }
        }

        printf("Product of the Matrix: \n") ;
        for(int i = 0; i < r1 ; i++){
            for(int j = 0 ; j < c2 ; j++){
                printf("%d ",mat[i][j]);
            }
            printf("\n");
        }

    }
    else{
        printf("Not Possible");
    }

    return 0 ;
}