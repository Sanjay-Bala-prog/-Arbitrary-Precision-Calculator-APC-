#include "apc.h"

int addition(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR)
{
	int carry=0;
	int digit1,digit2,sum,result;

	Dlist *temp1=*tail1;
	Dlist *temp2=*tail2;

	while(temp1!=NULL || temp2!=NULL || carry!=0)
	{
		if(temp1!=NULL)      // Get digit from list1
		{
			digit1=temp1->data;
			temp1=temp1->prev;
		}
		else
		{
			digit1=0;
		}

		if(temp2!=NULL)            // Get digit from list2
		{
			digit2=temp2->data;
			temp2=temp2->prev;
		}
		else
		{
			digit2=0;
		}
        
        sum= digit1 + digit2 + carry;      // Add digits and carry
        result=sum % 10;
		carry = sum/10;

        if (insert_first(headR,tailR,result) == FAILURE)  // Insert result digit at the beginning of result list
        {
            return FAILURE;
        }
	}
	return SUCCESS;
}
