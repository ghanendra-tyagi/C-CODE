// #include <iostream>
// using namespace std;
// void greet(){
//     cout<<"tyagi";
// }
// int main(){
//     greet();

// }

/// print number n to 0

// #include <iostream>
// using namespace std;

// void print(int n){
//     if(n==0) return;
//     cout<<n<<endl;
//     print(n-1);
// }
// int main(){
//     print(3);
// }

/// print number 1 to n  with extra parameter //

// #include <iostream>
// using namespace std;
// void print(int x,int n)
// {
//     if (x>n) return;
//     cout << x << endl;
//     print(x + 1,n);
// }

// int main()
// {
//     int n;
//     cout << "enter the number " << endl;
//     cin >> n;
//     print(1,n);
// }

/// print number 1 to n  with extra parameter //

// #include <iostream>
// using namespace std;
// void print(int n)
// {
//     if (n ==0) return;
//     print(n-1);
//     cout << x << endl;
// }

// int main()
// {
//     int n;
//     cout << "enter the number " << endl;
//     cin >> n;
//     print(n);
// }

/// print sum from 1 to n  //
// #include <iostream>
// using namespace std;
// int sum(int n){
//     if(n==1) return 1 ;
//     return n + sum(n-1);
// }

// int main(){
//     int n ;
//     cout<<"enter the number n :";
//     cin>>n;
//     cout<<sum(n);
// }

// ////make a function which calculates the factorial of n using recursion
// #include <iostream>
// using namespace std;
// int fact(int n){
//     if (n==1 && n==0) return 1;
//     return n * fact(n-1);
// }
// int main(){
//     int n ;
//     cout<<"enter the number n :";
//     cin>>n;
//     cout<<fact(n);
// }

////make a function which calculates the "a " raised to the power "b" using recursion
// #include <iostream>
// using namespace std;
// int pow(int n,int m){
//     if (m==0) return 1;
//     return n*pow(n,m-1);
// }
// int main(){
//     int n ;
//     cout<<"enter the number n :";
//     cin>>n;
//     int m ;
//     cout<<"enter the number m :";
//     cin>>m;
//     cout<<pow(n,m);
// }


////make a function which calculates the nth fibonacci number using recursion
#include <iostream>
using namespace std;
int fib(int n){
    if (n==1 || n==2) return 1;
    return fib(n-1) + fib(n-2);
}
int main(){
    int n ;
    cout<<"enter the number n :";
    cin>>n;
    cout<<fib(n);
}
