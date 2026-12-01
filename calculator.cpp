#include <cmath>
#include <iostream>
using namespace std;

string operations = "+";
double InputedNumber;
string Input;
double calculatedValue = 0;


int main(){
    cout << "Welcome to the calculator";
    cout << "\n" << "Type in exit to exit the calculator program";
    cout << "\n" << "Press enter after each line";
    cout << "\n";
    while(true){
        for(int i = 0; i< 20; i++){
            cin >> Input;
            if(Input == "exit" || operations =="exit"){
                break;
            }


            
            InputedNumber = stod(Input);

            if (i == 0){
                if (operations == "+"){
                    calculatedValue += InputedNumber;
                    
                }
                if(operations == "-"){

                    calculatedValue -= InputedNumber;
                    
                }
                if(operations == "*"){
                    calculatedValue += InputedNumber;
                    
                }
                if (operations == "/")
                {
                    calculatedValue += InputedNumber;
                }
                
            }
            else{
                if (operations == "+"){
                    calculatedValue += InputedNumber;
                    
                }
                else if(operations == "-"){

                    calculatedValue -= InputedNumber;
                    
                }
                else if(operations == "*"){
                    calculatedValue *= InputedNumber;
                }
                else if (operations == "/"){
                    calculatedValue /= InputedNumber;
                }
            }
            cin >> operations;
            if(Input == "exit" || operations =="exit"){
                break;
            }
            if(operations == "="){
                cout << calculatedValue;
                cout << "\n" << "Please enter your next equation: ";
                operations = "+";
                calculatedValue = 0;
                break;
            
            }

            
            
            
        }
        if(Input == "exit" || operations =="exit"){
            break;
        }
            
        
    }  


}



