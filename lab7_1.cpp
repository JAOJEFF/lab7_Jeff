#include<iostream>
#include<string>
using namespace std;

int main(){
    string code;
    int i=0,count=0,good=0;
    
    cout << "Create a password: ";
    cin>>code;
    while(i<code.length())
    {
        if(code[i]=='7')
        {
            count+=1;
        }
        else
        {
            if(count==3)
            {
                good=1;
            }
            else{count=0;}
        }
       
        i+=1;
    }
    
    if(count==3){good=1;}
    if(good==1){cout << "Good password.";}
    else{cout << "Bad password.";}
    
    //cout << "Good password.";
    //cout << "Bad password.";

  return 0;
}