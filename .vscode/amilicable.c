#include <stdio.h>
int main() {
    int x, i, sum = 0, y, j;
    
    // Input values for x and y
    scanf("%d%d", &x, &y);
    
    for (i = 1; i <= x; i++) {
        // Check if i is a factor of x
        if (x % i == 0) {
            int a[i];
            
            // Input values for the array a
            for (j = 0; j < i; j++) {
                scanf("%d", &a[i]);
            }
            
            // Calculate the sum of elements in array a
            for (j = 0; j < i; j++) {
                sum += a[i];
            }
        }
    }

    // Check if the calculated sum is equal to y
    if (sum == y) {
        printf("YES");
    } else {
        printf("NO");
    }

    return 0;
}
