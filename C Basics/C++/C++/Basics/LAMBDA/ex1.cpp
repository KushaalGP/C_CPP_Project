#include<iostream>
using namespace std;
/* this is a lambda function or an anonymous function, it can be written anywhere in the code and it is useful when we need a quick 
fucntion without naming or declaring it separately
*/
int main(){
    auto message = [](){
        cout << "Django" << endl;
    };
    message();
    return 0;
}