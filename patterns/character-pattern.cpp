#include <iostream>
using namespace std;

int main()
{
    /*
    1
    2 2
    3 3 3
    4 4 4 4
    5 5 5 5 5

    */

    // for(int i=1;i<=5;i++){
    //     for(int j=1;j<=i;j++){
    //         cout<<i;
    //     }
    //     cout<<endl;
    // }

    /*
    1
    1 2
    1 2 3
    1 2 3 4
    1 2 3 4 5
    */

    // for(int i=1;i<=5;i++){
    //     for(int j=1;j<=i;j++){
    //         cout<<j;
    //     }
    //     cout<<endl;
    // }

    /*
    1 2 3 4 5
    1 2 3 4
    1 2 3
    1 2
    1
    */
    // method 1
    // for(int i=5;i>=1;i--){
    //     for(int j=1;j<=i;j++){
    //         cout<<j;
    //     }
    //     cout<<endl;
    // }
    // method 2
    // for(int i=1;i<=5;i++){
    //     for(int j=1;j<=5-i+1;j++){
    //         cout<<j;
    //     }
    //     cout<<endl;
    // }




/*
        *
      * * *
    * * * * *
  * * * * * * *
* * * * * * * * *
*/


    // for(int i=1;i<=5;i++){
    //     for (int k = 1; k <= 5-i; k++)
    //     {
    //          cout<<" ";
    //     }
    //     for (int j = 1; j<=2*i-1; j++)
    //     {
    //         cout<<"*";
    //     }
    //     cout<<endl;
        
    // }



/*
* * * * * * * * *
  * * * * * * *
    * * * * *
      * * *
        *
*/

    // for(int i=5;i>=1;i--){
    //     for (int k = 1; k <= 5-i; k++)
    //     {
    //          cout<<" ";
    //     }
    //     for (int j = 1; j<=2*i-1; j++)
    //     {
    //         cout<<"*";
    //     }
    //     cout<<endl;
        
    // }


/*
    *
   ***
  *****
 *******
*********
 *******
  *****
   ***
    *
*/

    // // Upper half
    // for (int i = 1; i <= 5; i++) {

    //     // Spaces
    //     for (int j = 1; j <= 5 - i; j++) {
    //         cout << " ";
    //     }

    //     // Stars
    //     for (int j = 1; j <= 2 * i - 1; j++) {
    //         cout << "*";
    //     }

    //     cout << endl;
    // }

    // // Lower half
    // for (int i = 5 - 1; i >= 1; i--) {

    //     // Spaces
    //     for (int j = 1; j <= 5 - i; j++) {
    //         cout << " ";
    //     }

    //     // Stars
    //     for (int j = 1; j <= 2 * i - 1; j++) {
    //         cout << "*";
    //     }

    //     cout << endl;
    // }
/*
* * * * *
*       *
*       *
*       *
* * * * *
*/

        // for(int i=1;i<=5;i++){
        //     for(int j=1;j<=5;j++)
        //     {
        //         if(i==1||j==5||j==1||i==5){
        //             cout<<"*";
        //         }else{
        //             cout<<" ";
        //         }
        //     }
        //     cout<<endl;
        // }
        return 0;
    }

