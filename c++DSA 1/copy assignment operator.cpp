#include<iostream>
#include"student.cpp"
using namespace std;

int main(){
    student s1(10,100);
    student s2(20,200);
    student *s3 = new student(30,300);

     s2 = s1; /// " = " copy assignment operator
    *s3 = s1;
     s2 = *s3;

     delete s3;
    return 0;
}


