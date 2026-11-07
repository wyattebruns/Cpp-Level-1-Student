// If you put two of the same letters the second one says its in the word



#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>
#include <algorithm>
using namespace std;

int main() 
{
   string guess;
   string answer;
   vector <int> right_or_wrong_letters(5, 0);
   vector <bool> already_found(5, false);

   int count;


   bool correct_or_not = false;
   
    cout << "=================================\n";
    cout << "         Wyatt's Wordle     \n";
    cout << "   Guess a random 5 letter word!\n";
    cout << "=================================\n";
    
   
    vector<string> wordle_answer = { 
    "apple", "beach", "bread", "chair", "cloud",
    "dance", "dream", "eagle", "earth", "flame",
    "floor", "fruit", "ghost", "grape", "grass",
    "green", "heart", "house", "juice", "knife",
    "lemon", "light", "mouse", "music", "night",
    "ocean", "paint", "paper", "peach", "piano",
    "plant", "plate", "point", "queen", "quick",
    "radio", "river", "robot", "round", "royal",
    "scale", "sheep", "shirt", "shoes", "short",
    "smile", "snake", "space", "spoon", "sport",
    "stone", "storm", "table", "tiger", "toast",
    "train", "trees", "truck", "water", "whale",
    "wheel", "world", "write", "young", "zebra",
    "arrow", "badge", "berry", "black", "bloom",
    "brain", "brick", "brush", "candy", "crown",
    "daisy", "drink", "drive", "field", "flash",
    "flower", "force", "glass", "globe", "happy",
    "horse", "hotel", "image", "island", "jelly",
    "laugh", "magic", "metal", "money", "movie",
    "phone", "pizza", "proud", "queen", "ranch"
    };
    
    srand(time(0));
    int random_num = rand() % wordle_answer.size();
    
 
    answer = wordle_answer[random_num];
    
    
    // cout << answer << endl;  // debug
   
   
   
     

   
    while (correct_or_not == false){
    
        fill(right_or_wrong_letters.begin(), right_or_wrong_letters.end(), 0);
        fill(already_found.begin(), already_found.end(), false);
        
        cout<< endl;
        cin >> guess;

        correct_or_not = (guess == answer);

        for(int i = 0; i < 5; i++){
            cout << guess[i] << " " ;
        }

        cout << endl;
       
        {
        
        
            for(int j = 0; j < 5; j++){
        
             if(guess[j] == answer[j]){
        
                right_or_wrong_letters [j] = 2;
                already_found[j] = true;
                
             }
            }
        
           
            for(int j = 0; j < 5; j++){

                if(right_or_wrong_letters[j] == 2) continue;
               
               for(int k = 0; k < 5; ++k){
               
                if(!already_found[k] && guess[j] == answer[k]){
                right_or_wrong_letters[j] = 1;
                already_found[k] = true;
                break;
                }
               }
            }

            
               for(int j = 0; j<5; j++){
               
               if(right_or_wrong_letters[j]== 2) {
                cout << "= ";
               }
               else if(right_or_wrong_letters[j] == 1){
                cout << "- ";
               }
               else {
                cout << "x ";
               }
               }
        
            
        }



    cout << endl;
    
    
    if(correct_or_not == true){
        cout << "You got the word right!" << endl;
        cout << "Restart to play again" << endl;

    }


    }

    
return 0;
}


https://onecompiler.com/cpp/454378k7w
