#include<iostream>
#include<queue>
using namespace std;
int main(){
    //priority_queue<int>pq;
    priority_queue<int, vector<int>, greater<int>>pq;
    int arr[]={10,1,2,20,5,8};
    int n=sizeof(arr)/4;
    for(int i=0;i<n;i++){
        pq.push(arr[i]);
    }
    for(int i=1;i<pq.size();i++){
        arr[i]=pq.top();
        pq.pop();
    }
    return arr;
}