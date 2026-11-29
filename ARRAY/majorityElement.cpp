#include<bits/stdc++.h>
using namespace std;






//brute force
int majority1(int arr[],int n){
    for(int i = 0;i<n;i++){
        int c = 0;
        for(int j = 0;j<n;j++){
            if(arr[j] == arr[i]){
                c++;
            }
        }
        if(c>(n/2)){
            return arr[i];
        }

    }
    return -1;
}







//better approach
int majority2(int arr[],int n){
    map<int,int> mpp;
    for(int i = 0;i<n;i++){
        mpp[arr[i]]++;
    }
    for(auto it:mpp){
        if(it.second>(n/2)){
            return it.first;
        }
    }
    return -1;
}







//optimized approach
//Morse voting algo
int majority3(int arr[],int n){
    int ele=arr[0];
    int count = 0;
    for(int i=0;i<n;i++){
        if(arr[i]==ele){
            count++;
        }
        else{
            if(count == 0){
                ele = arr[i];
            }
            count--;
        }
    }
    return ele;

}







int main(){
    int n = 16;
    int arr[n] = {7,7,5,7,5,1,5,7,5,5,7,7,5,5,5,5};
    cout<<majority1(arr,n)<<endl;
    cout<<majority2(arr,n)<<endl;
    cout<<majority3(arr,n)<<endl;
    return 0;
}