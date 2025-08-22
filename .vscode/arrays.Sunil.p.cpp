 
#include <stdio.h> 
 
int main() 
{ 
     int n, m; 
     scanf("%d%d", &n, &m); 
     int a[n]; 
    for (int i = 0; i< n; i++)  
       { 
           scanf("%d", &a[i]); 
       } 
   int  key[m]; 
    for (int i = 0; i< m; i++)  
       { 
           scanf("%d", &key[i]); 
        } 
    for (int i = 0; i< m; i++) { 
     int left = 0, right = n - 1, target = key[i]; 
     int found = 0; 
 
     while (left <= right)  
        { 
           int mid = (left +right ) / 2; 
 
            if (a[mid] == target)  
             { 
                found = 1; 
                break; 
              } 
           else if (a[mid] < target)  
            { 
                left = mid + 1; 
            }  
          else  
           { 
                right = mid - 1; 
            } 
        } 
 
          if (found)  
           { 
               printf("YES\n"); 
            }  
        else  
         { 
          printf("NO\n"); 
         } 
    } 
 
    return 0; 
}
