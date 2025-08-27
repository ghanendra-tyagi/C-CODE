/////address of b
// #include <iostream>
// using namespace std;

// int main(){
//     int b=9;
//     cout<<b<<endl;
//     cout<<&b;
//     cout<<&b;
// }

//pointer is used to store the address of the value//

// #include <iostream>
// using namespace std;

// int main(){
//     int c=5;
//     int* p=&c;
//     cout<<&c<<endl;
//     cout<<p;
// }
////pointer is used to access the value of the variable whode address is in the pointer by using deteference of opetator//
// #include <iostream>
// using namespace std;

// int main(){
//     int c=5;
//     int* p=&c;
//     cout<<&c<<endl;
//     cout<<p<<endl;
//     cout<<c<<endl;
//     cout<<*p<<endl;
//     cout<<&p;
// }
////by the of pointer we can change the value of c//
#include <iostream>
using namespace std;

int main(){
    int c=5;
    int* p=&c;
    cout<<c<<endl;
    *p = 78;
    cout<<c;
}