// #include <iostream>
// using namespace std;

// int main(){
//     int arr[5];
//     for(int i=0;i<=4;i++){
//         cin>>arr[i];
//     }
//      for(int i=0;i<=4;i++){
//         cout<<arr[i]<<" ";
//     }
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int arr[5];
//     cout<<"enter array element ";
//     for(int i=0;i<=4;i++){
//         cin>>arr[i];
//     }
//      for(int i=0;i<=4;i++){
//         cout<<arr[i]<<" ";
//     }
//     arr[0]=100;  //update
//     cout<<endl;
//     for (int i=0;i<=4;i++){
//         cout<<arr[i]<<" ";
//     }
// }

////reverse of arr
// #include <iostream>
// using namespace std;

// int main(){
//     int arr[5];
//     for(int i=0;i<=4;i++){
//         cin>>arr[i];
//     }
//      for(int i=4;i>=0;i--){
//         cout<<arr[i]<<" ";
//     }
// }

///////////////sum of arr
// #include <iostream>
// using namespace std;

// int main(){
//     int arr[5];
//     for(int i=0;i<=4;i++){
//         cin>>arr[i];
//     }
//      for(int i=0;i<=4;i++){
//         cout<<arr[i]<<" ";
//     }
//     int sum=0;
//     for (int i=0;i<=4;i++){
//         sum=sum+arr[i];
//     }
//     cout<<sum<<" ";
// }

// ////find the max element of arr//
// #include <iostream>
// using namespace std;

// int main(){
//     int arr[5];
//     for (int i=0;i<=4;i++){
//         cin>>arr[i];
//     }
// //   int  mx=arr[0];
// //     for (int i=0;i<=4;i++){
// //         if(arr[i]>mx) mx = arr[i];

// //     }
// //     cout<<mx;
//     ////or////
//     int  mx=arr[0];
//     for (int i=0;i<=4;i++){
//         mx=max(mx,arr[i]);

//     }
//     cout<<mx;
// }

/////////////given an integer n. create an arr containing squares of all natural numbers till n amd print the element of the arr.
// #include <iostream>
// using namespace std;

// int main(){
//     int n;
//     cout << "enter size";
//     cin >> n;
//     int arr[n];
//     for(int i=0;i<=n-1;i++){
//         cin>>arr[i];
//     }
//      for(int i=0;i<=n-1;i++){
//         cout<<arr[i]*arr[i]<<" ";
//     }
// }


#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "enter size";
    cin >> n;
    int arr[n];
    int x=5;
    for(int i=0;i<=n-1;i++){
        cin>>arr[i];
    }
    int count=0;
     for(int i=0;i<=n-1;i++){
        if (arr[i]>x){
            count++ ;
        }
        
    }
    cout<<count<<" ";
}
