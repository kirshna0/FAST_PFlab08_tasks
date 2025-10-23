#include <stdio.h>

int main(){
     int n1,n2, count = 0;
     printf("Enter the number of numbers you want to store in array 1 and array 2: ");
     scanf("%d %d", &n1,&n2);
     int arr1[n1];
     int arr2[n2];
     printf("Enter numbers for array 1: ");
     for(int i=0 ; i<n1; i++){
     scanf("%d", &arr1[i]);}
     printf("Enter numbers for array 2: ");
     for(int i=0 ; i<n2; i++){
     scanf("%d", &arr2[i]);}
     for (int i = 0; i<n1; i++){
        for (int j = 0 ; j<n2; j++){
            if (arr1[i]==arr2[j]){
                count++;
            }
        }
     }
     printf("%d", count);
     
       
    return 0;
}