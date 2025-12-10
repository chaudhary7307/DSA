#include<iostream>
using namespace std;
int main(){
   // int array[]={1,2,3,4,5};
    //cout<<sizeof(array)<<endl;
    //cout<<sizeof(array)/sizeof(array[0])<<endl;
   // int arr[]={3,4,1,6};
   // int max=arr[0];
 // for(int i=0;i<4;i++){
  // if(arr[i]>max){
    //max=arr[i];
 //  }
       

  //  }
   // cout<<max;


   int arr[]={3,8,5,6,10};
   int x=6;
   int ans=-1;
   for(int i=0;i<5;i++){
    if(arr[i]==x)
    ans=i;
   }
    cout<<ans<<endl;
   
   
    return 0;
}