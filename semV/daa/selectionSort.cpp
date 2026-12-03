#include<stdio.h>

void selectionSort(int arr[], int n){
	for(int i=0; i<n-1; i++){
		int min=i;
		for(int j=i+1;j<=n;j++){
			if(arr[j]<=arr[min]){
				min=j;
			}
		}
		if(min!=i){
			int temp = arr[i];
			arr[i]=arr[min];
			arr[min]=temp;
		}
	}
}

int main(){
	int i,n;
	printf("Enter size of array: ");
	scanf("%d",&n);
	int arr[n];
	printf("Enter elements of array: ");
	for(i=0; i<n; i++){
		scanf("%d", &arr[i]);
	}
	printf("The given array is: \n");
	for(i=0; i<n; i++){
	printf("%d ", arr[i]);
	}
		selectionSort(arr, n);
		
		printf("\nThe given sorted array is: \n");
	for(int i=0; i<n; i++){
	printf("%d ", arr[i]);
}
	return 0;
}

