#include<iostream>
using namespace std;

class complexNumber{
 private:
    int Real;
    int imaginary;

 public:
     complexNumber(int Real ,int imaginary){
     this->Real = Real;
     this->imaginary = imaginary;  /// mandatory
     }
    void print(){
    cout<<Real<<"+"<<"i"<<imaginary<<endl; /// optional
    }
    void add(complexNumber const &f2){

     int x = Real + f2.Real; /// optional
     int y = imaginary + f2.imaginary;/// optional

     /// store the result in f1
     this->Real = x; /// optional
     this->imaginary = y;/// optional


    /// f2.numerator = -1; /// my aim is to avoid this
    }

    void multiply(complexNumber const &f2){
    int x = Real*f2.Real-imaginary*f2.imaginary; /// this is optional
    int y= Real* f2.imaginary+imaginary*f2.Real;///this is optional
    Real = x;
    imaginary = y;
   }
};

 int main(){
  complexNumber f1(10,2);
  complexNumber f2(15,4);

  f1.add(f2);
  f1.print();
  f2.print();

  f1.multiply(f2);
  f1.print();
  f2.print();

 return 0;
 }
