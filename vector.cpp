#include<iostream>
#include<vector>
using namespace std;
int main(){

    //cout<<"Size:"<<v.size()<<endl;
    //cout<<"Capacity:"<<v.capacity()<<endl;
    //v.push_back(1);
     //cout<<"Size:"<<v.size()<<endl;
    //cout<<"Capacity:"<<v.capacity()<<endl;
    vector<int> v(6);
    for(int i=0;i<6;i++){
        cin>>v[i];
    }
    cout<<"Enter x:";
    int x;
    cin>>x;
    
    int count=0;
    for(int i=0;i<v.size();i++){
        if(v[i]==x){
            
            count++;


        }
    }
    cout<<count<<endl;


    return 0;
}