#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main () {

    // array width
    int n;
    scanf("%d", &n);

    // array content
    int array[n];
    for (int i = 0; i < n; i++) {
        scanf ("%d", &array[i]);
    }


    //find the max
    int max = array[0];
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += array[i];
        if (max < array[i]) {
            max = array[i];
        } 

    }

    // count
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (array[i] == max) {
            count++;
        }
    }

    
    float percentage;
    
    percentage = (float)(max*count)/(sum)*100;
    
    printf("Max : %d \n", max);
    printf("Count : %d \n", count);
    // printf("%d\n", sum);
    printf ("days : ");
    for (int i = 0; i < n; i++) {
        if (max == array[i]) {
            printf("%d ", i+1);
        }
    }
    printf ("\n");
    printf("Percentage : %.3f%%", percentage);
    // days


    return 0;

}