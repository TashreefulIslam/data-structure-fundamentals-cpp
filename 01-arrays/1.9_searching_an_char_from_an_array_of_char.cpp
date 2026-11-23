#include<iostream>
using namespace std;

int main()

{

    char ch[12] = "Allah Allah";
    char x = 'h';

    int flag = 0;
    int location;
    for(int i = 0; i < 12; i += 1)
    {
        if(ch[i] == x)
        {
            flag = 1;
            location = i;
            break;
        }
    }

    if(flag == 1)
    {
        cout<<"Found at "<<location<<endl;
    }else
    {
        cout<<"Not Found\n";
    }
    
}