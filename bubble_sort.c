#include <stdio.h>

void bubble(int* arr, int sz){
    for(int i=0; i<=sz-1; i++){
        for(int j=0; j<sz-i-1; j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}
int main(){
    int arr[] = {217,349,162,187,269,312,436,151,45,244,116,342,143,7,528};
    int sz = 15;
    bubble(arr,sz);
    
    for(int i=0; i<sz; i++){
        printf("%d ",arr[i]);
    }
}