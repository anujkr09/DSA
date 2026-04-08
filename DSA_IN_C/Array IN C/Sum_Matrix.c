// #include<stdio.h>
// int main(){
//     int a[3][3],b[3][3],c[3][3];
//     //FIRST MATRIX
//     for(int i=0;i<=2;i++){
//         for(int j=0;j<=2;j++){
//             printf("Enter the  first matrix element :");
//             scanf("%d",&a[i][j]);
//         }
//     }
//     printf("\n");
//     //SECOND MATRIX
//     for(int i=0;i<=2;i++){
//         for(int j=0;j<=2;j++){
//             printf("Enter second matrix element :");
//             scanf("%d",&b[i][j]);
//         }
//     }
//     //SUM
//     for(int i=0;i<=2;i++){
//         for(int j=0;j<=2;j++){
//             c[i][j]=a[i][j]+b[i][j];
//         }
//     }
//     printf("Sum of matrix :\n");
//     for(int i=0;i<=2;i++){
//         for(int j=0;j<=2;j++){
//             printf("%d ",c[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }

#include<stdio.h>
int main(){
    int a[3][3],b[3][3],c[3][3];
    //FIRST MATRIX
    for(int i=0;i<=2;i++){
        for(int j=0;j<=2;j++){
            printf("Enter the  first matrix element :");
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n");
    //SECOND MATRIX
    for(int i=0;i<=2;i++){
        for(int j=0;j<=2;j++){
            printf("Enter second matrix element :");
            scanf("%d",&b[i][j]);
        }
    }
    //SUM
    for(int i=0;i<=2;i++){
        for(int j=0;j<=2;j++){
            c[i][j]=a[i][j]*b[i][j];
        }
    }
    printf("Sum of matrix :\n");
    for(int i=0;i<=2;i++){
        for(int j=0;j<=2;j++){
            printf("%d ",c[i][j]);
        }
        printf("\n");
    }
    return 0;
}