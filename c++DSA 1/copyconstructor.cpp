#include <iostream>
#include"student.cpp"
using namespace std;

int main(){

 student s1(10,100);     // parameterised construtor user defind
 cout<<"s1:";
 s1.display();


 student s2(s1);                    // copy inbuilt
 cout<<"s2:";
 s2.display();

 student *s3 = new student(20,200);
 cout<<"s3:";
 s3->display();

 student s4(*s3);
 student *s5 =  new student(*s3); //dynamic copy
 student *s6 =  new student(s1);  // dynamic copy






 return 0;




}
