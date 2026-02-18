#include <iostream>
using namespace std;
int main () {
int n;
cout << "Введіть число :";
cin >> n;
if (n % 5 == 0 && n % 11 == 0) {
cout << "Число ділиться на 5 і на 11 одночасно" << endl;
} else {
cout << "Число не ділиться на 5 і на 11 одночасно" << endl;
}
return 0;
}
    
