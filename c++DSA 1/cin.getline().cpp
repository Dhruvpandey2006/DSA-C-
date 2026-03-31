#include<iostream>
using namespace std;

int length(char input[]){
    int count = 0;
    for(int i=0;input[i]!='\0';i++){
    count++;
    }
    return count;
}

int main(){
 char name[100];
 cout<<"Enter your name:";
 cin.getline(name,4,'o');

 cout<<"Your name is"<<name<<endl;

 //cout<<length(name);
 return 0;
}
