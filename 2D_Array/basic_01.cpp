#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[3][3];  // 2-D array is arrays of arrays

    // row -> 3 and colume -> 3 
    arr[0][0] = 4;
    ///cout<<arr[0][0]<<" ";

    int b[3][3] = {{1,2,3,},{4,5,6},{7,8,6}};

    int c[3][3] = {1,2,3,4,5,67,8,9,0}; // [] []  first is row and second is column:


    int bb[][3] = {1,2,3,4,5,6,7,8,9};
    for(int i =0;i<=3;i++){
        for(int j = 0;j<=3;j++){
            cout<<bb[i][j]<<" ";
        }
        cout<<endl;
    }
}