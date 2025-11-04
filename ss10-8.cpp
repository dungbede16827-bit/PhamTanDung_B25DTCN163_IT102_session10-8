#include <stdio.h>
int main () {
		int arr[] = {5,1,8,3,2,7};
	int size = sizeof(arr)/sizeof(arr[0]);
	int start =0;
	int end = size -1;
	int searchvalue=3;
	int mid;
	
	for (int i=0;i<size-1;i++) {
		for(int j=0;j<size-1-i;j++) {
			if(arr[j]>arr[j+1]) {
				int temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
			}
		}
	}
	
	
	printf ("mang sau khi sap xep tang dan la :");
	for (int i =0 ;i<size;i++) {
		printf(" %d, ",arr[i]);
	}
	
	printf("\n");
	
	while(start <= end) {
		 mid = (start +end)/2;
		 if(arr[mid]==searchvalue){
		printf("vi tri phan tu can tim o vi tri %d \n",mid);
		return 0;
	} else if (arr[mid] > searchvalue) {
		end = mid-1;
		
	} else {
		start = mid + 1;
	}

	}
	
	printf("khong tim thay phan tu can tim ");
	
	return 0;
}
