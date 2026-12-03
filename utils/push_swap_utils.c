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

// void    choose_sorting_strategy(double disorder, t_config *cfg, a_list **head)
// {
//    if (cfg->strategy == 0 && disorder != 0)
//       simple_algo(head);
//    else if (cfg->strategy == 1 && disorder != 0)
//       medium_algo(head);
//    else if (cfg->strategy == 2 && disorder != 0)
//       complex_algo(head);
//    else
//    {
//       if (disorder > 0 && disorder < 0.2)
//          simple_algo(head);
//       else if (disorder > 0.2 && disorder < 0.5)
//          medium_algo(head);
//       else if (disorder != 0)
//          complex_algo(head);
//    }
// }