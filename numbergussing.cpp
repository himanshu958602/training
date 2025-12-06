#include<iostream>
#include<cstdlib>
#include<ctime>

using namespace std;
int main(){
    int num , guess , attempts = 0;

    srand(time(0));
    num = rand() % 100;
    cout << " guss the no. between 1 to 100  \n "<< endl;
     
    do{
        cout<< " enter your guess " << endl;
        cin>> guess;
        attempts++;

        if(guess > num ){
            cout<<" to high try again \n " << endl;
        }
        else if(guess < num){
            cout << " to low try again \n "<< endl;
        }
        else{
            cout <<"  you guess a correct no. \n " << attempts << " attempts \n " << endl;
        }
    }
  while (guess != num);

    return 0;
}