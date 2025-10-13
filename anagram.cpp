#include<iostream>
#include<cstring>
using namespace std;
bool isanagram(string str1, string str2){
    if(str1.length()!=str2.length()){
        cout<<"This is not valid anagram"<<endl;
        return false;
    }
    int count[26]={0};
    for(int i=0; i<5; i++){
        int x=str1[i]-'a';
        count[x]++;
    }
    for(int i=0; i<5; i++){
        int x=str2[i]-'a';
        if(count[x]==0){
            cout<<"This is not valid anagram"<<endl;
            return false;
        }
        count[x]--;
    }
    cout<<"This is a anagram";
    return true;
}
int main(){
    char str1[]="anagram";
    char str2[]="nagaram";
    isanagram(str1, str2);
    return 0;
}