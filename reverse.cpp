#include<iostream>
#include<string.h>
using namespace std;
void reverse(char word[], int n){
    int st=0, end=n-1;
    for(int i=0; i<n/2; i++){
        swap(word[st], word[end]);
        st++, end--;
    }
    cout<<word;
}
int main(){
    char ch[]="Wordy";
    reverse(ch, strlen(ch));
    return 0;
}