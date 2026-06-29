
#include <iostream>
#include <string>
#include <cstring>
#include <cctype>
using namespace std;

bool is_number(char* number)
{
    bool is_digit = true;
    for(int i = 0; number[i] != '\0'; i++)
    {
        if(isdigit(number[i]) == false)
        {
            is_digit = false;
        }
    }
    return is_digit;
}
int main(int argc, char* argv[])
{
    //cout << "Argument count: " << argc << endl;
    //for (int i = 0; i < argc; ++i) {
        //cout << "Argument " << i << ": " << argv[i] << endl;
        //strcmp <0 если argv[1] < -m, 0 если равны и > 0 если argv[1] > -m
        if(argc != 4)
        {
            cout << "error";
            return 1;
        }
        if(!is_number(argv[2]) || !is_number(argv[3]))
        {
            cout << "error";
            return 1;
        }
        if(strcmp(argv[1], "-m") == 0)
        {
            cout << stoi(argv[2]) * stoi(argv[3]);
        }
        else if(strcmp(argv[1], "-d") == 0)
        {
            cout << stoi(argv[2]) / stoi(argv[3]);
        }
        else if(strcmp(argv[1], "-a") == 0)
        {
            cout << stoi(argv[2]) + stoi(argv[3]);
        }
        else if(strcmp(argv[1], "-s") == 0)
        {
            cout << stoi(argv[2]) - stoi(argv[3]);
        }
        else
        {
            cout << "Error";
        }
        

    return 0;
}

/*
#include <iostream>
using namespace std;

int main(int argc, char* argv[])
{


*/