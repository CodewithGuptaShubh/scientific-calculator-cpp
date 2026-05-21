#include<iostream>
#include<cmath>
#include<string>
#include<vector>
using namespace std;

//addition function
double add(double num1,double num2){
    return num1+num2;
}
//subtraction function 
double subtraction(double num1,double num2){
    return num1-num2;
}
//multiplication function
double multiply(double num1, double num2){
    return num1*num2;
}
// division function
double division(double num1, double num2){
    if(num2==0){
        cout<<"Error: Division by zero"<<endl;
        return 0; 
    }
    return num1/num2;
}
//square root function
double square_root(double num1){
    if(num1<0){
        cout<<"invalid input"<<endl;
        return  0;
    }
    return sqrt(num1);
}
//power function 
double power(double num1,double num2){
    return pow(num1,num2);
}
//modulus function 
int modulus_(int num1,int num2){
    if(num2==0){
        cout<<"Error: Division by zero"<<endl;
        return 0;
    
    }
    return num1%num2;
}


int main (){
    double num1,num2,result;
    vector<string> history;
    int choice;

    while(true){
        
        cout<<"\n===== SCIENTIFIC CALCULATOR =====\n";
        cout<<"1. Addition\n";
        cout<<"2. Subtraction\n";
        cout<<"3. Multiplication\n";
        cout<<"4. Division\n";
        cout<<"5. Power\n";
        cout<<"6. Square Root\n";
        cout<<"7. Modulus\n";
        cout<<"8. Show History\n";
        cout<<"9. Clear History\n";
        cout<<"10. Exit\n";

        cout<<"enter your choice"<<endl;
        cin>>choice;
        if(choice==10){
            cout<<"exiting calculator"<<endl;
            break;
        }
          switch(choice){
            case 1:  
                    cout<<"Enter two numbers"<<endl;
                    cin>>num1>>num2;
                    result=add(num1,num2);
                    cout<<"Result: "<<result<<endl;
                    history.push_back(to_string(num1)+" + "+to_string(num2)+" = "+to_string(result));
                    break;
            case 2:  
                    cout<<"Enter two numbers"<<endl;
                    cin>>num1>>num2;
                    result=subtraction(num1,num2);
                    cout<<"Result: "<<result<<endl;
                    history.push_back(to_string(num1)+" - "+to_string(num2)+" = "+to_string(result));
                    break;
                    
            case 3:  
                    cout<<"Enter two numbers"<<endl;
                    cin>>num1>>num2;
                    result=multiply(num1,num2);
                    cout<<"Result: "<<result<<endl;
                    history.push_back(to_string(num1)+" * "+to_string(num2)+" = "+to_string(result));
                    break;

            case 4:  
                    cout<<"Enter two numbers"<<endl;
                    cin>>num1>>num2;
                    result=division(num1,num2);
                    cout<<"Result: "<<result<<endl;
                    history.push_back(to_string(num1)+" / "+to_string(num2)+" = "+to_string(result));
                    break;
            case 5:  
                    cout<<"Enter two numbers"<<endl;
                    cin>>num1>>num2;
                    result=power(num1,num2);
                    cout<<"Result: "<<result<<endl;
                    history.push_back(to_string(num1)+" ^ "+to_string(num2)+" = "+to_string(result));
                    break;
            case 6:  
                    cout<<"Enter number"<<endl;
                    cin>>num1;
                    result=square_root(num1);
                    cout<<"Result: "<<result<<endl;
                    history.push_back("sqrt("+to_string(num1)+") = "+to_string(result));
                    break;
            case 7:  
                    int a,b;
                    cout<<"Enter two integers"<<endl;
                    cin>>a>>b;
                    result=modulus_(a,b);
                    cout<<"Result: "<<result<<endl;
                    history.push_back(to_string(a)+" % "+to_string(b)+" = "+to_string(result));
                    break;
            case 8: {
                    cout<<"\n===== CALCULATION HISTORY =====\n";
                    int count=1;
                    for(string h:history){
                        if(history.empty()){
                            cout<<"No history"<<endl;
                        }
                        else{
                        cout<<count<<". "<<h<<endl;
                        count++;
                    }
                    }
                    break;
                }
            case 9:
                   history.clear();
                   cout<<"history cleared"<<endl;
                   break;

            default:
                    cout<<"invalid choice"<<endl;
          }
          cout<<"Have a good day!"<<endl;

        }
        return 0;

}
