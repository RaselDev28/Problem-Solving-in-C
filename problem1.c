#include<stdio.h>
int binarySearch(int arr[], int n, int key){
int low=0;
int high=n-1;

while(low<=high){
    int mid=(low+high)/2;

    if(arr[mid]==key){
        return mid;
    }
    else if(arr[mid]<=key){
        low=mid+1;
    }
    else{
        high=mid-1;
    }
}
return -1;
}
int main(){
int arr[]={2, 3, 5, 4, 1, 6, 7};
int n=sizeof(arr)/sizeof(arr[0]);
int key;

printf("Please Enter Your Selected Number: ");
scanf("%d", &key);

int result=binarySearch(arr,n,key);

if (result !=-1)
    printf("Number is found at index of %d\n.", result);

else
    printf("Number is not found");

return 0;
}

