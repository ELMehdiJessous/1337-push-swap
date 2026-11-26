#include "push_swap.h"

int main(int argc, char **argv)
{
    a_list  *head;
    char    **strs;
    int     i;

    i = 0;
    if (argc == 1 || (argc == 2 && !argv[1][0]))
       return (error_retured(), 0);
  
    if (argc == 2)
    {
        strs = ft_split(argv[1], ' ');
        if (!strs)
            return (error_retured(), 0);
    }
    else
        strs = &argv[1];

	while (i < argc - 1)
		if (!check_error(*(strs + i++)))
			return (error_retured(), 0);
    // init_stack(&head,argv);
    printf("%s\n",strs[0]);
    printf("%s\n",strs[1]);
    printf("%s\n",strs[2]);
    printf("%s\n",strs[3]);
    printf("%s\n",strs[4]);
    printf("%s\n",strs[5]);
}
