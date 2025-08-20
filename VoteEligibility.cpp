#include <iostream>
using namespace std;
int main(){
    int user_age;
    cout<<"Voting Age Eligiblity"<<endl;
    cout<<"---------------------"<<endl;
    cout<<"Enter user age: "<<endl;
    cin>>user_age;
    if (user_age>150){
        cout<<"Invalid age!!";
    }
    else if (user_age>=18){
        cout<<"Eligible to vote";
    }
    else {
        cout<<"Not eligible to vote";
    }
    return 0;
}