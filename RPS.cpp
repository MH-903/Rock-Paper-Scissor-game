#include <iostream>
#include <string>
#include <cstdlib>      
using namespace std;   //7&                                                                                                                                                                                                                                                                                                                                                                                                                 
string GetComputerChoice(){
    int random = rand() % 3;
    switch (random){
        case 0: 
        return "rock";
        break;

        case 1:
        return "paper";
        break;

        case 2:
        return "scissor";
        break;

    default:
    return "rock";
        break;
    }

}
string DetermineWinner(string choice, string ComputerChoice){
if(choice == ComputerChoice){
    return "Draw";                                                      
}else if(choice == "rock" && ComputerChoice == "paper"){
    return "Computer wins";
}else if(choice == "paper" && ComputerChoice =="scissor" ){                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               
    return "Computer wins" ;                                                                                           
}else if(choice == "scissor" && ComputerChoice =="rock" ){                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               
    return "Computer wins" ;                                                                                           
}else{
    return "You won";
}



}


int main(){
string ComputerChoice = GetComputerChoice();
string PlayAgain;
string PlayerChoice;                                                                                                                                                                                                                                                                                                                                                                

do{
    cout << "Welcome Player!\n"; 
    cout << "Please pick your choice(rock/paper/scissor):\n";
    cin >> PlayerChoice; 
    cout << "You played " << PlayerChoice << "\n";
    cout << "Computer Played " << ComputerChoice << "\n"; 
    string result = DetermineWinner(PlayerChoice,ComputerChoice);
    cout << "Result: " << result << "/n";
    cout << "Do you want to play again:(Yes/No)\n";
    cin >> PlayAgain;                                                                                                                                           
}while(PlayAgain == "yes" || PlayAgain == "Yes");

cout << "Thanks for playing!";



}

                                            