#include <stdio.h>
int main() {
int arr[100], n, target;
        printf("Enter the number of elements in the array: ");
        scanf("%d", &n);
        printf("Enter the elements of the array in sorted order:");
   for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
}
printf("Enter the target element to search for: ");
scanf("%d", &target);
        int low = 0, high = n - 1;
        int found = 0;
while (low <= high) {
int mid = (low+high)/2;
if (arr[mid] == target) {
        found = 1;
        break;
} else if (arr[mid] < target){
        low = mid + 1;
} else {
        high = mid - 1;
}
}
if (found) {
  printf("Element found at index %d\n", low);
} else {
  printf("Element not found\n");
}
return 0;
}
