#include <stdio.h> 
 
int findKeyPosition(int n, int a[], int key) { 
    for (int i = 0; i< n; i++) { 
        if (a[i] == key) { 
            return i;  // Return the position if key 
        } 
    } 
    return -1;  // Return -1 if key is not found 
}
 
void inputArray(int n, int a[]) { 
printf("Enter the elements: "); 
    for (int i = 0; i< n; i++) { 
scanf("%d", &a[i]); 
    } 
} 
 
int main() { 
int n, key; 
printf("Enter the n value: "); 
scanf("%d", &n); 
int a[n];
inputArray(n, a); 
 
printf("Enter the key to find: "); 
scanf("%d", &key); 
 
int pos = findKeyPosition(n, a, key); 
 
printf("Position of key: %d\n", pos); 
 
    return 0;
}
