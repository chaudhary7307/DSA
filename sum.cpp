#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v(6);//3 4 2 6 7 1
    for(int i=0;i<6;i++){
        cin>>v[i];
    }
    int sumeven=0;
    int sumodd=0;
    int diff;
    for(int i=0;i<v.size();i+=2){
         sumeven=sumeven+v[i];
    }
    cout<<sumeven<<endl;

    for(int i=1;i<v.size();i+=2){
        sumodd=sumodd+v[i];
    }
    cout<<sumodd<<endl;
    diff=sumeven-sumodd;
    cout<<diff;


    return 0;
}