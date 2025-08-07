#include<iostream>
#include<string>
using namespace std;
int main(){

    char word[]="abbya";
    int n=4;

    for(int i=0;i<n;i++){
        char ch=word[i];
        if(ch>= 'A' && ch<'Z'){
            continue;
        }else{
            word[i]=ch-'a'+'A';
        }
    }
    cout<<word<<endl;
    int start=0,end=4-1;
    for(int i=0;i<end;i++){
        char ch=word[i];
        word[i]=word[end];
        word[end]=ch;
        end--;
        
    }
    cout<<word<<endl;
    for(int i=start;i<end;i++){
        if(word[i] !=word[end]){
            return false;
            start++;
            end--;
        }
        return true;
    }
    // char senttenc[30];
    // cin.getline(senttenc,30,'*');

    // cout<<senttenc<<endl;

    return 0;
}