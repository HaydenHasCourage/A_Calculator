#include <cmath>
#include <iostream>
using namespace std;

string lastOperation;
string operations = "+";
double Inputs;
double calculatedValue = 0;


int main(){
    cout << "Welcome to the calculator";
    for(int i = 0; i< 20; i++){
        cin >> Inputs;
        cin >> operations;
        if (operations == "+"){
            calculatedValue += Inputs;
            lastOperation = "+";
        }
        else if(operations == "-"){

            calculatedValue -= Inputs;
            if (i == 0){
                calculatedValue += Inputs *2;
            }
            lastOperation = "-";
        }
        else if(operations == "*" && i == 0){

            calculatedValue += Inputs;
            lastOperation = "*";
        }
        else if(operations == "*" && i != 0){
            calculatedValue *= Inputs;
            lastOperation = "*";
        }
        else if(operations == "/" && i == 0){
            calculatedValue += Inputs;
            lastOperation = "/";
        }
        else if(operations == "/" && i != 0){
            calculatedValue /= Inputs;
            lastOperation = "/";
        }
        else if(operations == "="){
            if (lastOperation == "+"){
                calculatedValue += Inputs;
            }
            else if (lastOperation == "-"){
                calculatedValue -= Inputs;
            }
            else if(lastOperation == "*"){
                calculatedValue *= Inputs;
            }
            else if (lastOperation == "/"){
                calculatedValue /= Inputs;
            }
            break;
        }
        
        
    }
    cout << calculatedValue;



}
