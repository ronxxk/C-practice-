#include <iostream>
#include <span>

int* dynarr(std::span<const int> arr, int element){

    int *num = NULL;

    int size = arr.size();

    num = new int[size + 1];   

    for (int i = 0; i < size; i++)
    {   
        num[i] = arr[i];
    }
    num[size + 1] = element;

    return num;

}


int main(){
    int myarr[5] = {10,20,30,40,50};
    int* arr = dynarr(myarr, 60);

    for (int i = 0; i < 6; i++)
    {
        std::cout << arr[i];
    }
    
    delete[] arr;
    return 0;

}