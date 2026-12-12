#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() 
{
   int numbers_2;
   int amount_of_numbers;
   int amount_of_numbers_2;
   vector <int> numbers;
   int count_even;
   int count_odd;

   count_even = 0;
   count_odd = 0;
 
  
    cout << "How many numbers do you want to check" << endl;
    
    cin>> amount_of_numbers;

   cout<< "What numbers do you want to check" << endl;

  
   amount_of_numbers_2 = amount_of_numbers;
   
    while(amount_of_numbers){
        cin >> numbers_2;
        numbers.push_back(numbers_2);
        amount_of_numbers--;}
       

        for(int i = 0; i < numbers[i]; i++) {
            
            if(numbers[i] %2 == false){
                count_even += 1;
                cout << numbers[i] << " is even" << endl;
            }
            else{
                count_odd += 1;
                 cout << numbers[i] << " is odd" << endl;
            }
        }









}
