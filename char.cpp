#include<iostream>
#include<string.h>
using namespace std;
void upper_case(char word[], int n){
    int x=0;
    for(int i=0; i<n; i++){
        char ch=word[i];
        if(ch>='a' && ch<='z'){
            word[i]=ch-'a'+'A';
        }
    }
    cout<<word;
}
int main(){
  //  char str[20];
    //cin>>str;
    //cout<<str<<endl;;
    //cout<<strlen(str)<<endl;

    // cin.getline(str,20);
    // cout<<str<<endl;
    // cout<<strlen(str)<<endl;

    char word[]="ApPle";
    upper_case(word, strlen(word));

    return 0;
}