 #include<iostream>
 using namespace std;
 #include "fraction1.cpp"

 int main(){
  fraction f1(10,5);
  fraction f2(15,4);


  fraction const f3;
  cout<<f3.getNumerator()<<" "<<f3.getDenominator();

  f3.setNumerator(10);
  return 0;
 }
