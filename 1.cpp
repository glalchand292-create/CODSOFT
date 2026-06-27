#include<iostream>
#include<cstdlib> // rand() function ke liye
using namespace std;

int main() {
    int secretNumber = rand() % 100 + 1; 
    int guess = 0;
    cout<<"NUMBER GUESSING GAME"<<endl;
    cout<<"Guess a number between 1 and 100 -> "<<endl;

    while(guess!=secretNumber){
        cout<<"Enter your guess : ";
        cin>>guess;
        if(guess>secretNumber) {
            cout<<"No! guess smaller no."<<endl;
        } 
        else if(guess<secretNumber) {
            cout<<"No! guess bigger no"<<endl;
        } 
        else{
            cout<<"Gotcha!"<<endl;
        }
    }
}