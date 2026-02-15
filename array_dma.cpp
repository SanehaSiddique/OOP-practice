#include<iostream>
using namespace std;
//program to allocate memory to an array
//by Saneha Siddique
//dated= 1/2/24

//ptrs are made on stack are used to point the vars allocated on heap
int main(){
    // int n;
    // cout<<"Enter size of Array: ";
    // cin>>n;
    // int *arr = new int [n];    //allocate memory to the array of size n on heap
    // for(int i=0; i<n; i++){
    //     cin>>arr[i];
    // }
    // for(int i=0; i<n; i++){
    //     cout<<arr[i]<<" ";
    // }
    // cout<<endl;

    // delete [] arr;     //deallocate memory to the array on heap
    // arr = nullptr;     //handle the dangling ptr on stack

    //allocation of memory to 2D array
    int r,c;
    cout<<"Enter 2 sizes: ";
    cin>>r>>c;
    int **arr = new int * [r];    //making an external array of pointers(pointer to pointer)
    for(int i=0; i<r; i++){
        arr[i] = new int [c];     //making an internal array of integer types
    }

    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            cin>>arr[i][j];
            //cin>> *(*(arr+i) + j);
        }
    }

    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            cout<<arr[i][j]<<"  ";
        }
        cout<<endl;
    }

    //first we deallocate the columns memory using loop then we will deallocate rows memory
    for(int i=0; i<r; i++){
        delete [] arr[i];   //as it is technically a 1D array so we made [] before arr[i]
        arr[i] = nullptr;
    }

    delete [] arr;
    arr = nullptr;
    return 0; 
}