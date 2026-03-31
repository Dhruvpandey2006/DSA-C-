#include<iostream>
using namespace std;

class fraction{
 private:
    int numerator;
    int denominator;

 public:
     fraction(int numerator ,int denominator){
     this->numerator = numerator;
     this->denominator = denominator;  /// mandatory
     }
    void print(){
    cout<<numerator<<"/"<<denominator<<endl; /// optional
    }
    void add(fraction const &f2){
     int lcm = denominator * f2.denominator; /// optional
     int x = lcm/denominator; /// optional
     int y = lcm/f2.denominator;
     int num = x*numerator + y*f2.numerator;

     /// store the result in f1
     this->numerator = num; /// optional
     this->denominator = lcm;

    simplify();
    /// f2.numerator = -1; /// my aim is to avoid this
    }
        void multiply(fraction const &f2){
      numerator = numerator * f2.numerator; /// this is optional
      denominator = denominator * f2.denominator; ///this is optional
      simplify();
    }
void simplify(){
        int gcd = 1;
        int j = min(this->numerator,this->denominator);
        for(int i = 1;i<=j;i++){
                if(this->numerator%i==0 &&  this->denominator%i==0){
                    gcd = i;
          }
        }

     /// inbuilt function for gcd = __gcd(a,b);
     ///  int c = __gcd(a,b);
;    /// simplify
    numerator = numerator/gcd;
    denominator = denominator/gcd;
    }
};
 int main(){
  fraction f1(10,2);
  fraction f2(15,4);

  f1.add(f2);
  f1.print();
  f2.print();

  f1.multiply(f2);
  f1.print();
  f2.print();



 return 0;
 }
