#include <stdio.h>

int main(){
     int temp[7][3], sum=0, average;
     printf("Enter the temperature for morning, evening and night for 7 days: ");
     for (int i = 0; i<7; i++){
        for(int j = 0; j<3; j++){
           scanf("%d", &temp[i][j]);
        }
     }
     printf("-------------------------------------------------\n");
     printf("Morning Evening Night   Average for each day\n");
     printf("-------------------------------------------------\n");

     for (int i = 0; i<7; i++){
         sum = 0;
        for(int j = 0; j<3; j++){
            printf("%d\t" ,temp[i][j]);
            sum += temp[i][j];
            average = sum/3;

        }
        printf("Average for day %d is %d", i+1, average);
        printf("\n");
     }
     printf("--------------------------------------------------");


     
    return 0;
}