#include <stdio.h>

void insertion(int* arr, int sz){
    for(int i=1; i<sz; i++){
        int key = arr[i];
        int j = i-1;
        while(arr[j]>key && j>=0){
            arr[j+1] = arr[j];
            j-=1;
        }
        arr[j+1] = key;
        
    }
}
int main(){
    int arr[] = {217,349,162,187,269,312,436,151,45,244,116,342,143,7,528};
    int sz = 15;
    insertion(arr,sz);
    
    for(int i=0; i<sz; i++){
        printf("%d ",arr[i]);
    }
}