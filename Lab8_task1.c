#include <stdio.h>

int main(){
     int arr1[10];
     int arr2[10], n1, n2;
     printf("Enter the number of elements you want to enter in the each set : ");
     scanf("%d %d", &n1, &n2);
     printf("Enter elements for set 1: ");
     for(int i = 0; i<n1; i++){
        scanf("%d", &arr1[i]);
     }
     printf("Enter the number of elements in set 2: ");
     for (int i = 0; i < n2; i++)
     {
       scanf("%d", &arr2[i]);
     }
      printf("Union is: ");
     for(int i = 0; i<n1; i++){
      int exists = 0;
      for(int j = 0; j<i; j++){
        if (arr1[i]==arr1[j]){
          exists = 1;
          break;
        }
        
        
      }
      if (!exists){
          printf("%d ", arr1[i]);
      }
     }
     for(int i = 0; i<n1; i++){
      int exists = 0;
      for(int j = 0; j<n2; j++){
        if (arr2[i]==arr1[j]){
          exists = 1;
          break;
        }
        
        
      }
      if (!exists){
          printf("%d ", arr2[i]);
      }
     }
    return 0;
}