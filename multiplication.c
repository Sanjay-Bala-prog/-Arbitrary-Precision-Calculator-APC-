#include "apc.h"

int multiplication(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR)
{
    if (!head1 || !head2 || !*head1 || !*head2)  //checking the node is empty or not
        return FAILURE;

    Dlist *temp2 = *tail2;
    int shift = 0;

    insert_first(headR, tailR, 0);  // Initialize result list to 0     

    while (temp2)
    {
        int digit2 = temp2->data;
        int carry = 0;

        Dlist *temp1 = *tail1;
        Dlist *partialHead = NULL, *partialTail = NULL;

        while (temp1)
        {
            int digit1 = temp1->data;
            int product = digit1 * digit2 + carry;       
            carry = product / 10;          //Checking the carray
            insert_first(&partialHead, &partialTail, product % 10);  //the result will be stored in first 
            temp1 = temp1->prev;
        }

        if (carry > 0)                        //if the carry is greaterthen zero means insert first
            insert_first(&partialHead, &partialTail, carry);

        for (int i = 0; i < shift; i++)                   //adding zero for every time we perform
            insert_last(&partialHead, &partialTail, 0);

        
        Dlist *sumHead = NULL, *sumTail = NULL;    // Prepare sum list

        
        addition(headR, tailR, &partialHead, &partialTail, &sumHead, &sumTail);     // Add partial result to current result

        
        while (*headR)       // Free old result
        {
            Dlist *temp = *headR;
            *headR = (*headR)->next;
            free(temp);
        }

        *headR = sumHead;    //assigning the addition result to head1 value
        *tailR = sumTail;

        temp2 = temp2->prev;
        shift++;
    }

    
    while (*headR && (*headR)->data == 0 && (*headR)->next != NULL)    // Remove leading zeros
    {
        Dlist *t = *headR;
        *headR = (*headR)->next;
        (*headR)->prev = NULL;
        free(t);
    }

    return SUCCESS;
}
