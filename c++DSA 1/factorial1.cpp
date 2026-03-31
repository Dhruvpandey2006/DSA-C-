#include<bits/stdc++.h>
using namespace std;

int fact(int n){
 /// base case 1st step
 if(n==0){
    return 1;
 }
 int smallAns = fact(n-1); /// 2nd step assumption Recursive case

 int ans = n * smallAns;
  return ans;             /// 3rd step calculation

}

int main(){
 cout<<fact(8)<<endl;
 return 0;
}
