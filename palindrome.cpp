#include<iostream>
#include<cstring>
using namespace std;
bool palindrome(char str[], int n){
    int i=0, j=n-1;
    while(i<j){
        if(str[i]!=str[j]){
            return false;
        }
        i++, j--;
    }
    return true;
}
int main(){
    char arr[]="runnur";
    cout<<palindrome(arr, strlen(arr));
    return 0;
}