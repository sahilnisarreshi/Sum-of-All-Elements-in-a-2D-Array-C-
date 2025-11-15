#include<iostream>
using namespace std ;
int main (){
     int n ;
    cout<<"enter the no of rows";
    cin>>n;
    int m;
    cout<<"enter the no of columns";
    cin>>m;
    int arr [n][m];
    cout<<"enter the given elements: ";
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++)
        cin>>arr[i][j];
    }
    // output
    int sum=0;
     for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            sum+=arr[i][j];
        }
    }
    cout<<sum;
}