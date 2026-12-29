#include<iostream>
#include<conio.h>
#include<windows.h>
using namespace std;

void gotoxy(int x, int y)
{
    HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD CursorPosition;
    CursorPosition.X = x;
    CursorPosition.Y = y;
    SetConsoleCursorPosition(console,CursorPosition);
}

int main()
{
    int i,j;

    for(i=2,j=2;j<=8;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=2,j=2;i<=6;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=2,j=5;i<=6;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=9,j=2;i<=13;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=9,j=8;i<=13;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=9,j=2;j<=8;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=13,j=2;j<=8;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=16,j=2;j<=8;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=20,j=2;j<=8;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=16,j=8;i<=20;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=23,j=2;j<=8;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=29,j=2;j<=8;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=23,j=2;i<=29 && j<=8;i++,j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=32,j=2;j<=8;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=32,j=2;i<=36;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=32,j=8;i<=36;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=36,j=2;j<=8;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=39,j=2;j<=8;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=43,j=2;j<=8;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=39,j=2;i<=43;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=39,j=5;i<=43;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=46,j=2;i<=50;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=48,j=2;j<=8;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=53,j=2;i<=57;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=55,j=2;j<=8;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=53,j=8;i<=57;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=60,j=2;i<=64;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=60,j=8;i<=64;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=60,j=2;j<=8;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=64,j=2;j<=8;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=67,j=2;j<=8;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=73,j=2;j<=8;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=67,j=2;i<=73 && j<=8;i++,j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=2,j=11;j<=17;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=6,j=11;j<=17;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=2,j=17;i<=6;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=9,j=11;j<=17;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=15,j=11;j<=17;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=9,j=11;i<=15 && j<=17;i++,j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=18,j=11;i<=22;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=20,j=11;j<=17;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=18,j=17;i<=22;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=25,j=11;j<=15;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=29,j=11;j<=15;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=25,j=15;i<=27 && j<=17;i++,j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=29,j=15;i>=27 && j<=17;i--,j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=32,j=11;j<=17;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=32,j=11;i<=36;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=32,j=14;i<=36;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=32,j=17;i<=36;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=39,j=11;j<=17;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=39,j=11;i<=43;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=43,j=11;j<=14;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=39,j=14;i<=43;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=40,j=14;i<=43 && j<=17;i++,j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=46,j=11;i<=50;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=46,j=11;j<=14;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=46,j=14;i<=50;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=50,j=14;j<=17;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=46,j=17;i<=50;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=53,j=11;i<=57;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=55,j=11;j<=17;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=53,j=17;i<=57;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=60,j=11;i<=64;i++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=62,j=11;j<=17;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }


    for(i=67,j=11;i<=70 && j<=14;i++,j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=73,j=11;i>=70 && j<=14;i--,j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    for(i=70,j=14;j<=17;j++)
    {
        Sleep(100);
        system("color 04");
        gotoxy(i,j);
        cout<<"*";
    }

    getch();
}