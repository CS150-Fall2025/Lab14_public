/**
* @file   15.2.cpp
* @author WRITE STUDENT NAME(S)
* @brief  This program process an array using pointers.
* @date   WRITE DATE TODAY
*
*/
#include <iostream>
using namespace std;
int main()
{
   const int SIZE = 10;
   int numbers[SIZE];
   //Remember, array name can be use as a pointer
   cout << "Enter " << SIZE << " numbers"<<endl;
   for (int i = 0; i < SIZE; i++)
   {
       //change the line below to use pointer
       cin >> numbers[i];
   }
   cout << "You entered:\n";
   for (int i = 0; i < SIZE; i++)
   {
       //change the line below to use pointer
       cout << numbers[i] <<" ";
   }
   cout << endl;

   //add 1 to each element of array using pointer


   //display array using pointer
   cout << "New array:\n";

   return 0;

}
