#include <stdio.h>

int main(){
     char s [100];
     int n;
     printf("Enter number of characters string contains: ");
     scanf ("%d", &n);
     for (int i = 0; i<n; i++){
        scanf (" %c", &s[i] );
     }
     for (int i = 0; i<n; i++){
      printf ("%c", s[i] );
     }
     printf("\n");
     for (int i = 0; i<=n/2; i++){
       char temp = s[i];
       s[i] = s[n-i-1];
       s[n-i-1] = temp;
     }
      for (int i = 0; i<n; i++){
      printf ("%c", s[i] );
     }

     
    return 0;
}