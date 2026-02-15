#include<iostream>
#include<conio.h>    //for getch() func   for _kbhit()[tells if a key is pressed on keyboard without hitting enter button]
#include<windows.h>   //for sleep() func
using namespace std;

bool gameOver;
const int width = 40;
const int height = 20;
int x,y;   //snake's head coordinates
int fruitX, fruitY; //fruit's coordinates
int score;
int tailX[100] , tailY[100];   //tail's coordinates
int nTail;

enum eDirection {STOP = 0, LEFT, RIGHT, UP, DOWN};
eDirection dir;

void setup(){
    gameOver = false;
    dir = STOP;
    x = width / 2;
    y = height / 2;
    fruitX = rand() % width;
    fruitY = rand() % height;
    score = 0;
}

void draw(){
    system("cls");

    for(int i=0; i<width; i++){
        cout<<"#";     //upper boundary
    }
    cout<<endl;

    for(int i=0; i<height; i++){
        for(int j=0; j<width; j++){
            if(j == 0){
                cout<<"#";    //left wall
            }
            if(i == y && j == x){
                cout<<"0";   //snake's head
            }
            else if(i == fruitY && j == fruitX){
                cout<<"F";   //fruit
            }
            else{
                bool printTail = false;
                for(int k=0; k<nTail; k++){
                    if(tailX[k] == j && tailY[k] == i){
                        cout<<"0";    //snake's tail
                        printTail = true;
                    }
                }
                if(!printTail){
                    cout<<" ";
                }
            }
            if(j == width - 1){
                cout<<"#";     //right wall
            }
        }
        cout<<endl;
    }
    for(int i=0; i<width; i++){
        cout<<"#";       //down boundary
    }
    cout<<endl;

    cout<<"Score: "<<score<<endl;
}

void input(){
    if(_kbhit()){
        switch(_getch()){
            case 'a':
                dir = LEFT;
                break;
            case 'd':
                dir = RIGHT;
                break;
            case 'w':
                dir = UP;
                break;
            case 's':
                dir = DOWN;
                break;
            case 'x':
                gameOver = true;
                break;
        }
    }
}

void logic(){
    int prevX = tailX[0];
    int prevY = tailY[0];
    int prev2X, prev2Y;

    tailX[0] = x;
    tailY[0] = y;

    for(int i=0; i<nTail; i++){
        prev2X = tailX[i];
        prev2Y = tailY[i];
        tailX[i] = prevX;
        tailY[i] = prevY;
        prevX = prev2X;
        prevY = prev2Y;
    }

    switch(dir){
        case LEFT:
            x--;
            break;
        case RIGHT:
            x++;
            break;
        case UP:
            y--;
            break;
        case DOWN:
            y++;
            break;
        default:
            break;
    }

    if(x<0 || x >= width || y<0 || y >= height){
        gameOver = true;
    }
    for(int i=0; i<nTail; i++){
        if(tailX[i] == x && tailY[i] == y){
            gameOver = true;
        }
    }
    if(x == fruitX && y == fruitY){
        score += 10;
        fruitX = rand() % width;
        fruitY = rand() % height;
        nTail++;
    }
}

int main(){
    setup();
    while(!gameOver){
        draw();
        input();
        logic();
        Sleep(300);    //sleep for slow duration to control the speed
    }
    return 0;
}