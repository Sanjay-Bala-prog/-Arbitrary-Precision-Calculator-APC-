#include "apc.h"

int create_list_from_string(char *str, Dlist **head, Dlist **tail)
{
    for(int i=0;str[i]!='\0';i++)
    {
        Dlist *new=malloc(sizeof(Dlist));    //new node creating
        if(new==NULL)
        {
            printf("Memory allocation is falied\n");
            return FAILURE;
        }

        new->data=str[i]-'0';   //character to integer node
        new->next=NULL;
        new->prev=NULL;

        if(*head==NULL)  //cheking head is empty or not
        {
            *head=new;
            *tail=new;
        }
        else
        {
            (*tail)->next=new;        //adding node at last
            new->prev=*tail;
            *tail=new;
        }
    }

    return SUCCESS;
}

int insert_first(Dlist **head,Dlist **tail,int data)
{
     Dlist *new=malloc(sizeof(Dlist));   //creat a new node to store
     if(new==NULL)
     {
         return FAILURE;
     }
     new->data=data;
     if(*head==NULL && *tail==NULL)    //if head and tail is null means 
     {
        *head=new;
        *tail=new;
        new->prev=NULL;
        new->next=NULL;
        return SUCCESS;
     }
     
     new->prev=NULL;
     new->next=*head;
     (*head)->prev=new;
     *head=new;
     
     return SUCCESS;
}

int insert_last(Dlist **head, Dlist **tail, int data)
{
         Dlist *new=malloc(sizeof(Dlist));
     if(new==NULL)
     {
         return FAILURE;
     }
     new->data=data;
     if(*head==NULL && *tail==NULL)
     {
        *head=new;
        *tail=new;
        new->prev=NULL;
        new->next=NULL;
        return SUCCESS;
     }
     
     new->prev=*tail;
     new->next=NULL;
     (*tail)->next=new;
     *tail=new;
     
     return SUCCESS;
}





int comparison_1(Dlist *head1,Dlist *head2)
{
     int len1=0,len2=0;
	 Dlist *temp1=head1;
	 Dlist *temp2=head2;

	 while(temp1 != NULL)    //finding the given string length
	 {
		len1++;
		temp1=temp1->next;
	 }
	 while (temp2 != NULL)
	 {
		 len2++;
		 temp2=temp2->next;
	 }

	 if(len1>len2)    //here which one is greater length
	 {
		return 1;
	 }
	 if(len2>len1)
	 {
		return -1;
	 }

     while(head1 && head2)
	 {                                      //comparing the data which one is greater 
		if(head1->data > head2->data)
		{
              return 1;
		}

		if(head2->data >head1->data)          
		{
			return -1;
		}
        head1=head1->next;
		head2=head2->next;
	 }
    return 0;
	 
}

void print_list(Dlist *head)
{
    while (head)
    {
        printf("%d", head->data);  // No newline between digits
        head = head->next;
    }
    printf("\n");  // One newline at the end
}
