#include<iostream>
#include<climits>
#include<vector>
using namespace std;
int main(){
    int m;
    cout<<"enter the row ";
    cin>>m;
    int n;
    cout<<"enter the column ";
    cin>>n;
    int arr[m][n];
    for(int i =0;i<m;i++){
        for(int j = 0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    cout<<endl;
    /// printing

    for(int i =0;i<m;i++){
        for(int j =0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    // printing wave:
    for(int i =0;i<m;i++){
        if(i%2==0){
            for(int j =0;j<n;j++){
                cout<<arr[i][j]<<" ";
            }
        }
        else{
            for(int j =n-1;j>=0;j--){
                cout<<arr[i][j]<<" ";
            }
        }
        cout<<endl;
    }

}