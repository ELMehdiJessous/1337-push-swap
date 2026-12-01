#include "../headers/push_swap.h"

int error_returned()
{
   write(2,"Error\n",6);
   return (1);
}

double count_mistakes(a_list *head)
{
   a_list   *next;
   long      mistakes;
   long      pairs;

   mistakes = 0;
   pairs = 0;
   while (head)
   {
      next = head->next;
      while (next)
      {
         pairs++;
         if (head->val > next->val)
            mistakes++;
         next = next->next;
      }
      head = head->next;
   }
   if (pairs == 0)
      return (0.0);
   return ((double)mistakes / (double)pairs);
}

// void choose_strategy(double disorder, int a, a_list head)
// {
//    if (a < 0  || a > 3)
//       printf("%s", );
//    else
//    {

//    }
// }