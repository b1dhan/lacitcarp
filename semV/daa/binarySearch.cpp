#include<stdio.h>

int binarySearch(int arr[], int n, int key){
	int l=0; int r=n-1; int mid;
	while(l<=r){
		mid=(l+r)/2;
		if(key==arr[mid]){
		printf("The given element is found at %d position", mid);
		return 0;
	    }
		else if(key<arr[mid]){
			r = mid - 1;
		}
		else {
			l = mid + 1;
		}
	}
	printf("Element not found.");
}

int main(){
	int i,n, key, mid;
	printf("Enter size of array: ");
	scanf("%d",&n);
	int arr[n];
	printf("Enter elements of sorted array: ");
	for(i=0; i<n; i++){
		scanf("%d", &arr[i]);
	}
	printf("The given sorted array is: \n");
	for(i=0; i<n; i++){
	printf("%d ", arr[i]);
	}
	
	printf("Enter element to find: ");
	scanf("%d",&key);

		binarySearch(arr, n, key);

	return 0;
}

