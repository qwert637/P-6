#include <iostream>
using namespace std;
int main () {
int a, b;
cout <<"Введіть два числа: ";
cin >> a >> b;
if (a > b) {
cout << "Максимальне число " << a << endl;    
} 
else if (a < b) {
cout << "Максимальне число " << b << endl;    
}
else {
cout << "Числа рівні ";   
}
return 0;
}