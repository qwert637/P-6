#include <iostream>
using namespace std;
int main (){
double n;
cout << "Введіть число:";
cin >> n;
if (n > 0) {
cout << "Число додатнє";  
}
else if ( n < 0){
cout << "Число відємне:";
}
else{
    cout << "Нуль";
}
return 0;
}
