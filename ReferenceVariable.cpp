#include<iostream>
using namespace std;

//Pass by function reference variable
// Local Variable Reference Variable

// Same thing applied for pointers also, if we return a pointer to a local variable, it will be destroyed after the function ends and we will have a dangling pointer.

int& func(int a){
  int num = a;
  int& ans = num;
  return ans;
}

//pass by Reference

void update2(int& n){
  n++;
}

void update1(int n){
  n++;
}

int main(){
/*
    int i = 5;
      // create a ref variable

      int& j = i;

      cout << i << endl;
      i++;
      cout << i << endl;
      j++;
      cout << i << endl;
      cout << j << endl;
*/

      int n = 5;
      cout << "Before " << n << endl;
      update2(n);
      cout << "After " << n << endl;

      func(n);

      return 0;
      
}