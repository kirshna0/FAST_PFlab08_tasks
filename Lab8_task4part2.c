#include <stdio.h>

int main(){
     int Marks[5][3] = {
        {80,75,90},
        {60,70,65},
        {78,82,88},
        {92,85,89},
        {55,60,58}
        
     };
     float sum = 0, average;
     for(int i = 0; i<5; i++){
        sum = 0;
        for (int j = 0; j<3; j++){
            sum+=Marks[i][j];
            average = sum/3;
            
        }
        printf("Total Marks of Student %d are %f\nAverage Marks are %f", i+1, sum, average);
        printf("\n");
     }

    return 0;
}