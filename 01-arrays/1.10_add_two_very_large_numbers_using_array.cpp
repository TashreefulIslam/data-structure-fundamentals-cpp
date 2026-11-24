#include<iostream>
using namespace std;

int main()
{
    int n =  40;
    int num_1[n] = {
    3, 4, 9, 1, 7, 2, 5, 8, 6, 0,
    4, 2, 8, 3, 1, 9, 5, 7, 6, 2,
    1, 8, 4, 0, 3, 7, 9, 5, 2, 6,
    8, 1, 4, 7, 3, 5, 9, 0, 6, 2
    };

    int num_2[n] = {
    7, 2, 5, 9, 3, 8, 1, 4, 6, 0,
    5, 9, 2, 6, 1, 3, 8, 4, 7, 0,
    2, 6, 9, 1, 5, 4, 7, 3, 8, 0,
    6, 2, 9, 5, 1, 7, 4, 8, 3, 0
    };

int k = 0; //to store carry

int answer[n+1];

for(int i = n-1; i >= 0; i--)
{
    answer[i+1] = (num_1[i] + num_2[i] + k) % 10;
    k = (num_1[i] + num_2[i] +k ) / 10;
}

if(k != 0)
{
    answer[0] = k;
}

cout<<"Output: ";
for(int i = 0; i < n+1; i += 1)
{
    cout<<answer[i];
}

}