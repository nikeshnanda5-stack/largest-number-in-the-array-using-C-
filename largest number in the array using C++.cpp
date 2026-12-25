#include <iostream>
int main(){
    // to find the largest number in the array
    int arr[5] = {1,2,3,4,5};
    int largest = 0;
    for(int i = 0 ; i<5;i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
    }std::cout<<largest;
    
}