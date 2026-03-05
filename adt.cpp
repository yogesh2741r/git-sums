#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node*next;
    Node*previous;
    
};
int size=5;
Node*head=NULL;
Node*Left;
Node*Right;
int main() {
    for(int i=0;i<size;i++)
    {
        Node*val=(Node*)malloc(sizeof(Node));
        val->previous=NULL;
        val->next=NULL;
        cout<<"enter a number";
        cin>> val->data;

        if  (head==NULL)
        {
            head=val;
        
        }
        else if (head->data>val->data)     // left logic
        {
             if (head->previous==NULL)
            {
            head->previous=val;
            val->next=head;

            Left=head->previous;

            }
            else
            {
            
            Node*current=head->previous;
            while(current!=NULL)
            {
                 if (current->data > val->data)
                {
                    if (current->previous!=NULL)
                    {
                        current=current->previous;      
                    }
                    else
                    {
                        current->previous=val;
                        val->next=current;
                        Left=val;

                        break;
                    }  
                } 
                
                else if (current->data < val->data || current->data==val->data)
                {
                    Node*currentnext=current->next;
                    current->next=val;
                    currentnext->previous=val;

                    val->next=currentnext;
                    val->previous=current;

                    break;
                }
               
            }  
        }
        }
    
    else if( head->data < val->data)
    {
       
     if (head->next==NULL)
        {
            head->next=val;
            val->previous=head;

            Right=head->next;

        }
    else{
        
        Node*current=head->next;

        while (current!=NULL)
        {
            if (current->data > val->data || current->data==val->data)
            {
                Node*currentprevious=current->previous;

                current->previous=val;
                currentprevious->next=val;

                val->previous=currentprevious;
                val->next=current;
                break;

            }
            else // current->data < val->data
            {
                if (current->next!=NULL)
                {
                    current=current->next;
                }
                else
                {
                    current->next=val;
                    val->previous=current;
                    
                    Right=val;

                    break;
                }
            }
        }
    }
    }
        
    }
  
Node*current=Left;
while (current!=NULL)
{
    printf("%d",current->data);
    printf(" ");
    current=current->next;
}
}