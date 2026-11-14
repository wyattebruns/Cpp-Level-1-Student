#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() 
{
   int numbers_2;
   int amount_of_numbers;
   int amount_of_numbers_2;
   vector <int> numbers{};
    
    
    cout << "How many numbers do you want to reverse" << endl;
    
    cin>> amount_of_numbers;

   cout<< "What numbers do you want to reverse" << endl;
   
  amount_of_numbers_2 = amount_of_numbers;
  
    while(amount_of_numbers){
        cin >> numbers_2;
        numbers.push_back(numbers_2);
        amount_of_numbers--;
    }

    for(int i =amount_of_numbers_2 - 1; i >= 0; i--){
        cout<< numbers[i];
    }
    
    
   


    return 0;
}

https://onecompiler.com/cpp/4596rpjes
