#include<iostream>
#include<map>
#include<set>
using namespace std;
int main(){
   /* set<int>s;
    s.insert(5);
    s.insert(3);
    for(int ele:s){
        cout<<ele<<" ";
    } */

    map<int,int>m;
    m[2]=20;
    m[1]=10;
    m[3]=30;
    for(auto x:m){
        cout<<x.first<<" ";
        cout<<x.second<<" "<<endl;
        
    }
}