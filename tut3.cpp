#include<iostream>
using namespace std;
int main(){
   int n, sum = 0, i = 1;
   cout<<"Please enter n value :"<<endl;
cin >> n;
while (i <= n) {
    sum += i;
    i++;
}
cout << "Sum = " << sum;


   
 return 0;

}