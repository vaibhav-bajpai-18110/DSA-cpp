#include<bits/stdc++.h>
using namespace std;
int main(){
    int n = 8;
    int arr[n]={-2,-2,4,-1,-2,1,5,-3};
    int sum =arr[0];
    int curr = 0;
    for(int i = 1;i<n;i++){
        sum+=arr[i];
        if(sum<0) sum = 0;
        if(sum>curr) curr = sum;
    }
    cout<<curr;
}