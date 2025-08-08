#include <stdio.h>
int linearSearch(int arr[], int n, int key) { 
for(int i = 0; i < n; i++) {
if(arr[i] == key) 
return i;
}
return -1;
}
int binarySearch(int arr[], int n, int key){ 
int low = 0, high = n - 1;
while(low <= high) {
int mid = (low + high) / 2; 
if(arr[mid] == key)
return mid;
else if(key < arr[mid]) 
high = mid - 1;
else
low = mid + 1;
}
return -1;
}
int main() {
int arr[100], n, key, choice, result;
printf("Enter number of customer IDs:"); 
scanf("%d", &n);
printf("Enter %d customer account IDs (in sorted order for Binary Search):\n", n); 
for(int i = 0; i < n; i++)
scanf("%d",&arr[i]);
printf("Enter customer IDto search:"); 
scanf("%d", &key);
printf("Choose search method:\n1. Linear Search\n2. Binary Search\n"); 
scanf("%d", &choice);
if(choice == 1)
result = linearSearch(arr, n, key); 
else
result = binarySearch(arr, n, key);
if(result != -1)
printf("Customer ID found at position %d\n", result ); 
else
printf("Customer ID not found.\n");
return 0;
}
