#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

typedef struct t_stack
{
    int *stack_a;
    int *stack_b;
    int size_a;
    int size_b;
    int size_total;
    int top_a;
    int top_b;

}t_stack;
//----------------------------------------------------------------
/*my header*/
int check_stack (int ac, char **av, t_stack *stack);
int ft_isnumber(char *av);
//----------------------------------------------------------------
void reset_stack_var(t_stack *r)// Ici nous allons recet chaque element de la stack avec une valeur.//2
{
    r->size_a = 0;
    r->size_b = 0;
    r->size_total = 0;
    r->top_a = -1;
    r->top_b = -1;
}
//----------------------------------------------------------------
int verify_stack(int ac, char **av, t_stack *stack) //1
{
    int count;

    count = 1;
    reset_stack_var(stack);// on envois la stack a reset.
    if(check_stack(ac, av, stack) == 0) //cette fonction va verifier s'il y a bien des nombre dans ma stack.
    {
        return 0;
    }
    return 0;
}
//-----------------------------------------------------------
int check_stack(int ac, char **av, t_stack *stack) //Ici on va verifie si les paramettre enetre on commande sont des nombre
{
    int count;

    count = 1;
    while (count < ac)
    {
        if(ft_isnumber(av[count]) == 0) // on verifier s'il ya des nombre dans argv.
        {
            return 0;
        }
        count++;
    }
    return 1; // s'il ya des nombre tu return 1

}
int ft_isnumber(char av[]) //Cette fonction va verifier si les element entre dans la ligne de commande son bien des nombre.
{
    int count;

    count = 0;
    while (av[count]!= '\0')
    {
        if(av[count]<'0' || av[count]>'9')
        {
            return 0;
        }
        count++;
    }
    return 1;
}


//-----------------------------------------------------------

int main(int argc, char **argv)
{
    t_stack var; //on creer une structure stack ou on mettra toute nos variables utile.
    if (argc < 2) //on va verifier le nombre de caractere dans mon terminal 
    {
        printf("%s : <error>\n", argv[0]);
        return 0;
    }
    if(verify_stack(argc,argv,&var) == 0) //On va verifier tout les elements de la stack.
    {
        printf("%s : <error2>\n", argv[0]);
        return 0;
    }

}