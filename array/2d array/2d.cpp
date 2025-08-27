// #include <iostream>
// using namespace std;

// int main(){
//     int arr[2][2];
//     arr[0][0]=1;
//     arr[0][1]=2;
//     arr[1][0]=3;
//     arr[1][1]=4;
//    for (int i=0;i<2;i++){
//     for (int j=0;j<2;j++){
//         cout<<arr[i][j]<<" ";
//     }
//     cout<<endl;
//    }
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int arr[2][2] = {1,2,3,6};
//    for (int i=0;i<2;i++){
//     for (int j=0;j<2;j++){
//         cout<<arr[i][j]<<" ";
//     }
//     cout<<endl;
//    }
// }

///////////String //////

// #include <iostream>
// using namespace std;

// int main(){
// //     string x = "ghanendra tyagi";
// //     cout<<x;

//     string s;
//     cout<<"enter the string";
//    // cin>>s;
//    getline(cin,s);
//     cout<<s;
// }
// updation
// indexing in string
// #include <iostream>
// using namespace std;

// int main(){
//     string s="ghanendra tyagi";
//     cout<<s<<endl;
//     cout<<s[0]<<endl;
//     s[0] = 'd';//////update
//     cout<<s<<endl;
// }

/////// bulting function  //////

// //indexing in string
// #include <iostream>
// using namespace std;

// int main(){
//     string s="ghanendra tyagi";
//     cout<<s.length()<<endl;
// }

// //indexing in string
// #include <iostream>
// using namespace std;

// int main(){
//     string s="ghanendra tyagi";
//     int n = s.length();
//     for (int i=0;i<n;i++){
//         cout<<s[i];
//     }
// }

// ////count a vowel in a string //

// #include <iostream>
// using namespace std;

// int main()
// {
//     string s = "ghanendra tyagi";
//     int count = 0;
//     int n = s.length();
//     for (int i = 0; i < n; i++)
//     {
//         if (s[i]== 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
//         {
//             count++;
//         }
//     }
//     cout << count;
// }

////input a string and update all the eben positions in the string og character "a". consider 0-based indexing. //

// #include <iostream>
// using namespace std;

// int main()
// {
//     string s = "ghanendra tyagi";
//     int n = s.length();
//     for (int i = 0; i < n; i++)
//     {
//         if (s[i] % 2 == 0)
//         {
//             s[i] = 'a';
//         }
//     }
//     cout << s;
// }

////built in function in a string //

// #include <iostream>
// using namespace std;

// int main()
// {
//     string s = "ghanendra tyagi";
//     cout<<s<<endl;
//     s.push_back('a');
//     cout<<s<<endl;
//     s.push_back('c');
//     cout<<s<<endl;
//     s.pop_back();
//     cout<<s<<endl;
//     s.pop_back();
//     cout<<s<<endl;
//     s.append(" pandit ji");
//     cout<<s<<endl;
//     s.clear();
//     cout<<s<<" "s.length()<<endl;
// }

//////  "+ "  operator ////
#include <iostream>
using namespace std;

int main()
{
    string s = "ghanendra tyagi";
    // cout<<s<<s.length()<<endl;
    // s= s+"pandit ji";  //////important think/////
    // cout<<s<<s.length()<<endl;
    reverse(s.begin(), s.end());
    cout << s << endl;
}
