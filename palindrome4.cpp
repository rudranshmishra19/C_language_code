#include<iostream>
using namespace std;

int main(){
    int i, orig ,rev=0;
    cout<<"enter the value of i "<<endl;
    cin>>i;
    orig =i;
    while(i>0){
        rev=rev*10+i%10;
        i=i/10;


    
    }
  if (orig==rev){
    cout<<"the number is palindrome"<<endl;
  }
  
    else{
        cout<<"the number is not palindrome"<<endl;

    }
  


}