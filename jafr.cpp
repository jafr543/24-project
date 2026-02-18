#include <iostream>
#include <string>
using namespace std;
int main ()
{ string st1="33.77";
  int num1= stoi(st1);
  cout << num1 << endl;
  float num2= stof(st1);
  cout << num2 << endl;
  double num3= stod(st1);
  cout << num3 << endl;
}
