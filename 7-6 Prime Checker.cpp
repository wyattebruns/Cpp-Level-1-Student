#include <iostream>
using namespace std;

bool prime_checker(int a){

    if(a <= 1){
        return false;
    }

    for(int i = 2; i < a; i++){

        if(a % i == 0){
            return false;
        }

    }

    return true;
}

int main()
{
    int number;

    cout << "What number do you want to check?" << endl;
    cin >> number;

    if(prime_checker(number) == true){
        cout << "Your number is prime!" << endl;
    }
    else{
        cout << "Your number is NOT prime!" << endl;
    }

}
