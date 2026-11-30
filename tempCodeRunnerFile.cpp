#include <cmath>
#include <iostream>
using namespace std;

string lastOperation;
string operations;
int Inputs;
int calculatedValue = 0;

int main(){
    for(int i = 0; i< 20; i++){
        cin >> Inputs;
        cin >> operations;
        if (operations == "+"){
            calculatedValue += Inputs;
            lastOperation = "+";
        }
        else if(operations == "-"){
            calculatedValue -= Inputs;
            lastOperation = "-";
        }
        else if(operations == "*"){
            if (i == 0){
                calculatedValue = Inputs;
            }
            calculatedValue *= Inputs;
            lastOperation = "*";
        }
        else if(operations == "/"){
            if (i == 0){
                calculatedValue = Inputs;
            }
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
