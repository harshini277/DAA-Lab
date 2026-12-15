#include <stdio.h>

void select(int* arr, int sz){
    for(int i=0; i<sz; i++){
        int min = i;
        for(int j=i+1; j<sz; j++){
            if (arr[j]<arr[min]){
                min = j;
            }
        }
        if(min!=i){
            int temp = arr[min];
            arr[min] = arr[i];
            arr[i] = temp;
        }
        
    }
}
int main(){
    int arr[] = {217,349,162,187,269,312,436,151,45,244,116,342,143,7,528};
    int sz = 15;
    select(arr,sz);
    
    for(int i=0; i<sz; i++){
        printf("%d ",arr[i]);
    }
}