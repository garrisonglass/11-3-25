// 11-3-25.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cstdio>

using namespace std;

int intro();

int main()
{

    //Display option
    int monsterHP = 100;
    int playerHP = 100;
    srand(time(0));
    
   
   

    while (monsterHP > 0 && playerHP > 0)
    {
        cout << "What do you wiah to do?";
        cout << "1 Attack\n";
        cout << "2 Attack hard\n";
        cout << "3 Dodge\n";
        cout << "4 Block\n";
        cout << "5 Run\n";
        
        int option;
        cin >> option;
        if (option == 1)
        {
            cout << "You swing";
            monsterHP -= srand() % 10+1;
            playerHP -= srand() % 10+1;
        }
        if (option == 2)
        {

        }
        int intro()
        {
            cout << "You have incounered a monster";
            cout << "It bears down on you";
            cout << "You engage in battle";
            return 0;
        }
    }
  /*  int = 0;
    cout << "how many goblins do you want count?";
    cin >> num;
    for (int i = 0; i < num; i++)
    {
        cout << i;
    }*/


    cout << "Hello World!\n";
    return 0;

}


