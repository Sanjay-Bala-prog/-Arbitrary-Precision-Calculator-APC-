#include "apc.h"

int division(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR)
{
	Dlist *temp = *head1;
    Dlist *current = NULL, *currentTail = NULL;

    if (is_zero(*head2)) 
    {
         printf("Error: Division by zero is not allowed.\n");
         return FAILURE;
    }

    while (temp != NULL)
    {
        insert_last(&current, &currentTail, temp->data);    

        
        while (current && current->data == 0 && current->next != NULL)    // Remove leading zeros
        {
            Dlist *t = current;
            current = current->next;
            current->prev = NULL;
            free(t);
        }

        
        int count = 0;
        while (comparison_1(current, *head2) >= 0)
        {
                Dlist *subHead = NULL, *subTail = NULL;
                copy_list(*head2, &subHead, &subTail);

                Dlist *resultHead = NULL, *resultTail = NULL;
                subtraction(&current, &currentTail, &subHead, &subTail, &resultHead, &resultTail);

                while (current)              // Free old current list
                {
                   Dlist *temp = current;
                   current = current->next;
                   free(temp);
                }

               current = resultHead;
               currentTail = resultTail;
               count++;
        }

        insert_last(headR, tailR, count);
        temp = temp->next;
    }

        while (*headR && (*headR)->data == 0 && (*headR)->next != NULL)  //removing extra 0s in the output node
         {
               Dlist *t = *headR;
               *headR = (*headR)->next;
              (*headR)->prev = NULL;
              free(t);
        }

    return SUCCESS;	
	
}



void copy_list(Dlist *src, Dlist **destHead, Dlist **destTail)
{
    while (src)
    {
        insert_last(destHead, destTail, src->data);
        src = src->next;
    }
}


int is_zero(Dlist *head)
{
    while (head)
    {
        if (head->data != 0)
        {
            return 0;
        }
        head = head->next;
    }
    return 1;
}
