
#include <iostream>

using namespace std;


int main(){
    while(true){
double a , b ;
char sign ;
cout<<"input your first number : ";
cin>> a;
cout<<"choose an operator : ";
cin>> sign;
cout<<"input your second number : ";
cin>> b ;
if(sign == '+'){
    cout<<   a + b <<endl;
}
else if(sign =='-'){
    cout<<  a - b <<endl;
}
else if(sign == '*'){
    cout<< a*b<<endl;
}
else if(sign == '/'){
    if(b != 0){
       cout<< a/b<<endl;
    }
    else{
        cout<<"!!!MATHEMATICAL ERROR!!!";
    }
}
else{
    cout<<"INVALID INPUTS CHOSEN";
}
    }
return 0 ;
}
