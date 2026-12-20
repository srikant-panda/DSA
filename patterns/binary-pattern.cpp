#include <iostream>
using namespace std;


/*
1
01
101
0101
10101
*/


int main(){
    // for(int i=1;i<=5;i++){
    //     int num=i%2;
    //     for(int j=1;j<=i;j++){
    //         cout<<num;
    //         num=!num;
    //     }
    //     cout<<endl;
    // }



/*
    1
   010
  10101
 0101010
101010101
*/

for(int i=1;i<=5;i++){
    int num=i%2;
    for(int j=1;j<=5-i;j++){
        cout<<" ";
    }
    for(int k=1;k<=2*i-1;k++){
        cout<<num;
        num=!num;
    }
    cout<<endl;
}





// for(int j=1;j<=4;j++){
//     cout<<" ";
// }
// int num = 1;
// for(int j=1;j<=1;j++){
//     cout<<num;
// }
// cout<<endl;
// for(int j=1;j<=3;j++){
//     cout<<" ";
// }
// for(int j=1;j<=3;j++){
//     cout<<num;
//     num=!num;
// }
// cout<<endl;
// for(int j=1;j<=2;j++){
//     cout<<" ";
// }
// for(int j=1;j<=5;j++){
//     cout<<num;
//     num=!num;
// }
// cout<<endl;



return 0;
}