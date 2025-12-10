#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[]={4,3,7,8,5,6};
    bool flag=true;
    for(int i=1;i<6;i++){
        if(arr[i]<=arr[i-1]){
            flag=false;

        }
    }
    cout<<flag<<endl;


    return 0;
}