#include <stdio.h>

int main(){
     int n1,n2;
     printf ("Enter the number of elements you want to store in the set 1 and set 2: ");
     scanf ("%d %d", &n1, &n2);
     int arr1[n1],arr2[n2];
     printf ("Enter elements for set 1: " );
     for(int i = 0; i<n1; i++){
        scanf("%d", &arr1[i]);
     }
     printf("Enter elements for set 2: ");
     for(int i = 0; i<n2; i++){
        scanf("%d", &arr2[i]);
     }
     printf("Common elements are: ");
     for(int i = 0; i<n1; i++){
        for (int j = 0; j<n2; j++){
            if (arr1[i]==arr2[j]){
                printf("%d ", arr1[i]);
                break;
            }
        }
     }


    return 0;
}