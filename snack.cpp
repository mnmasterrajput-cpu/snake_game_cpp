#include<iostream>
#include<conio.h>
#include<windows.h>
#include<ctime>
using namespace std;
class node
{
  public:
    int x;
    int y;
    node* next;  
};

int timevaluex()
{
  time_t t=time(0);
  int a=(t%50);
  return a;
}
int timevaluey()
{
  time_t t=time(0);
  int b=(t%20);
  return b;
}
node*head=0;
void createsnake(int x,int y)
{ node* newnode=new node;
newnode->x=x;
newnode->y=y;

newnode->next=head;  
head=newnode;
}
void dispay(int x1,int y1,int scr)
{
    system("cls");

       cout<<"                game start                     "<<endl;
    cout<<"                your scor "<<scr<<endl;

    for(int i=0;i<25;i++)
    {
        for(int j=0;j<85;j++)
        {
            node* temp = head;
            bool found = false;

            while(temp != NULL)
            {
                if(temp->x == j && temp->y == i)
                {
                    found = true;
                    break;
                }
                temp = temp->next;
            }

            if(found)
                cout<<"*";
                else if(y1==i&&x1==j)
                {
                  cout<<"o";
        }
            else
                cout<<" ";
        }
        cout<<endl;
    }
}

int main()
{
  int x=30,y=20;
int  x1=timevaluex();
                   int y1=timevaluey();
                   int scr=0;
  createsnake(30,23);
  createsnake(30,22);
  createsnake(30,21);
  createsnake(30,20);
  dispay(x1,y1,scr);
  char ch;
  while(true)
  { 
  ch=getch();
  if(ch=='u')
  {
    while(ch=='u')
    {
    
    
    y--;
    createsnake(x,y);
     node* temp = head;
    while(temp->next->next != 0)
    {
        temp = temp->next;
    }
    delete temp->next;

    temp->next = 0;
    Sleep(300);
    dispay(x1,y1,scr);
    if(x1==x&&y1==y)
    {
      x1=timevaluex();
      y1=timevaluey();
      createsnake(x,y);
      scr=scr+100;
    }
    if(kbhit())
    {
      ch=getch();
    }
    
  }
  
  
  }
  else if(ch=='r')
  {
    while(ch=='r')
    {
    
    
    x++;
    createsnake(x,y);
     node* temp = head;
    while(temp->next->next != 0)
    {
        temp = temp->next;
    }
    delete temp->next;

    temp->next = 0;
    Sleep(300);
    dispay(x1,y1,scr);
    if(x1==x&&y1==y)
    {
      x1=timevaluex();
      y1=timevaluey();
      createsnake(x,y);
      scr=scr+100;
    }
    if(kbhit())
    {
      ch=getch();
    }
    
  }
  
  
  }
  else if(ch=='l')
  {
    while(ch=='l')
    {
    
    
    x--;
    createsnake(x,y);
     node* temp = head;
    while(temp->next->next != 0)
    {
        temp = temp->next;
    }
    delete temp->next;

    temp->next = 0;
    Sleep(300);
    dispay(x1,y1,scr);
    if(x1==x&&y1==y)
    {
      x1=timevaluex();
      y1=timevaluey();
      createsnake(x,y);
      scr=scr+100;
    }
    if(kbhit())
    {
      ch=getch();
    }
    
  }
  
  
  }
  if(ch=='d')
  {
    while(ch=='d')
    {
    
    y++;
    createsnake(x,y);
     node* temp = head;
    while(temp->next->next != 0)
    {
        temp = temp->next;
    }
    delete temp->next;

    temp->next = 0;
    Sleep(300);
    dispay(x1,y1,scr);
    if(x1==x&&y1==y)
    {
      x1=timevaluex();
      y1=timevaluey();
      createsnake(x,y);
      scr=scr+100;
    }
    if(kbhit())
    {
      ch=getch();
    }
    
  }
  
  
  }
  }
  
}
