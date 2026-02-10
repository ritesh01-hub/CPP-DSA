#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[2][3] = {1,2,3,4,5,6};
    int sum = 0;
    for(int(*ptr)[3]= arr;ptr<arr+2;ptr++){
        for(int *p=*ptr;p<*ptr+3;p++){
            sum+=*p;
        }
    }
    cout<<sum;
    // int arr[3][3] = {1,2,3,4,5,6,7,8,9};
    // int *ptr = arr[0];
    // cout<<*(ptr +4);
    // int arr[2][3] = {{1,2,3},{4,5,6}};
    // int *ptr1 = (int*)arr;
    // int *ptr2 = (int*)(arr+1);
    // cout<<*(ptr1+2)-*(ptr2);

    // int arr[2][3] = {{1,2,3},{4,5,6}};
    // int* ptr = (int*)arr;
    // cout<<*(ptr+3);
    // int m = 5;
    // vector<vector<int>> v;
    // for(int i =0;i<=m;i++){
    //     vector<int> a(i);
    //     v.push_back(a);
    // }


    // // generate 
    // for(int i =0;i<m;i++){
    //     for(int j = 0;j<=i;j++){
    //         if(j == 0 || j == i)
    //             v[i][j] =1;
        
    //     else 
    //         v[i][j] = v[i-1][j]+v[i-1][j-1];
    //     }
    // }

    // // printing 
    // for(int i =0;i<m;i++){
    //     for(int j =0;j<=i;j++){
    //         cout<<v[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }

}