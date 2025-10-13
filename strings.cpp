#include<iostream>
using namespace std;
int main(){
    string str="Hello World";
    for(int i=0; i<str.length(); i++){
        cout<<str[i]<<" ";
    }
    cout<<endl;
    // OR
    for(char ch : str){
        cout<<ch<<" ";
    }
    cout<<endl;
    for(int i=0; i<str.size(); i++){
        cout<<str.substr(i)<<endl;
    }
    
    return 0;
}