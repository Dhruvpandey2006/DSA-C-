#include<iostream>
#include<cstring>
using namespace std;

bool mystrcmp(char str1[],char str2[]){
  if(strlen(str1)!= strlen(str2)) return false ;

   for(int i=0;i<str1[i]!='\0';i++){
   if(str1[i]!=str2[i]) return false;
   }
   return true;
}
int main(){
 char str1[100] = "abcd";
 char str2[100] = "def";

 cout<<"Before concatenation"<<endl;
 cout<<"str1"<<str1<<endl;
 cout<<"str2"<<str2<<endl;

 //strncpy(str1,str2,4);

//strcpy(str1,"hello");
// = strlen(str2);
//int n = strlen(str2);
//for(int i=0; i<=n;i++)
//{
  //  str1[i] =str2[i];
//}

//strcat(str1,str2);

int n = strlen(str1);
int m = strlen(str2);
 for(int i=0;i<=m;i++)
 {
     str1[i+n]=str2[i];
 }



 cout<<"After concatenation"<<endl;
 cout<<"str1"<<str1<<endl;
 cout<<"str2"<<str2<<endl;

 //cin>>str1>>str2;
// if(strcmp(str1,str2) == 0)
//{
   // cout<<"eqaul"<<endl;
//}else{
//cout<<"not equal"<<endl;
//}
//if(mystrcmp(str1,str2))
//{
  //  cout<<"equal"<<endl;
//}else{
 // cout<<"not equal"<<endl;
//}
//int len = strlen(str1);
 //cout<<"Length:"<<len<<endl;
 return 0;
}

