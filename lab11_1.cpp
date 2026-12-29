#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
    cout << "Press Enter 3 times to reveal your future.\n";
    for(int i = 0; i< 3; i++){
        cin.get();
    }
    string name[9] = {"A","B+","B","C+","C","D+","D","F","W"};
    srand(time(0));
    int index = rand()%9;
    cout << "You will get "<< name[index] << " in this 261102.";
    return 0;

}



 //cout << "Press Enter 3 times to reveal your future.";
