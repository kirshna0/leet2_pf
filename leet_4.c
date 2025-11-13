#include <stdio.h>

int main(){
     int nums [1000],n;
     printf ("Enter the number of elements: ");
     scanf ("%d", &n);
     printf ("Enter the elements: ");
     for (int i = 0; i<n; i++){
        scanf ("%d", &nums[i]);
     }
     int j = 0;
     for (int i = 0; i<n; i++){
      if (nums[i] != 0){
         int temp = nums[i];
         nums[i] = nums[j];
         nums[j] = temp;
         j++;
      }
     }

     for (int i = 0; i<n; i++){
      printf ("%d ", nums[i]);
     }
    return 0;
}