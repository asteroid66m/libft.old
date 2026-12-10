/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 21:48:55 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/02 14:53:27 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

/*
// ft_memset // UB döner
int main(void) 
{
     size_t    i;

     int  map[3];
     ft_memset(map, 5, 12);
     i = 0;
     while (i < 3)
     {
          printf("%d\n", map[i]);
          i++;
     }
}
*/

/*  ft_memcpy // UB döner 
int  main(void)
{
     int  src[] = {50,60,70};
     int  dest[3];
     int  *p;
     size_t    i;

     p = ft_memcpy(dest, src, sizeof(src));
     i = 0;
     while (i < 3)
     {
          printf("%d\n", p[i]);
          i++;
     }
}
*/
 /* ft_putnbr_fd 
int  main(void)
{
     int  x; 
     x = -2147483648;
     ft_putnbr_fd(x, 1);
     ft_putchar_fd('\n', 1);
     x = 2147483647;
     ft_putnbr_fd(x, 1);
      ft_putchar_fd('\n', 1);
}
*/

/* ft_lstsize
int  main(void)
{
     t_list    *p1;
     t_list    *p2;
     t_list    *p3;
     unsigned int   w;

     p1 = malloc(sizeof(t_list));
     p2 = malloc(sizeof(t_list));
     p3 = malloc(sizeof(t_list));
     if (!p1 || !p2 || !p3)
          return (0);
     p1->content = "Merhaba";
     p1->next = p2;

     p2->content = "Dünya";
     p2->next = p3;

     p3->content = "ben kaya";
     p3->next = NULL;
     w = ft_lstsize(p1);
     printf("%d", w);

}
*/


/* ft_lstlast
int  main(void)
{
     t_list    *p1;
     t_list    *p2;
     t_list    *p3;
     t_list    *ret;

     p1 = malloc(sizeof(t_list));
     p2 = malloc(sizeof(t_list));
     p3 = malloc(sizeof(t_list));
     if (!p1 || !p2 || !p3)
          return (0);
     p1->content = "Selam";
     p1->next = p2;

     p2->content = "ben";
     p2->next = p3;

     p3->content = "kaya";
     p3->next = NULL;

     ret = ft_lstlast(p1);
     printf("%s", (char *)ret->content);
}
*/

/*  ft_lstdelone
int  main(void)
{
     t_list    *p1;
     t_list    *p2;
     char *map = malloc(sizeof(3));
     map[0] = 'i';
     map[1] = 'l';
     map[2] = '\0';

     p1 = malloc(sizeof(t_list));
     p2 = malloc(sizeof(t_list));
     if (!p1 || !p2)
          return (0);
     p1->content = map;
     p1->next = p2;

     p2->content = "Merhaba";
     p2->next = NULL;
     ft_lstdelone(p1, del);
     printf("%s", (char *)p1->content);
}
     */

/* ft_lstclear
int  main(void)
{
     t_list    *p1;
     t_list    *p2;
     char *map = malloc(sizeof(3));
     map[0] = 'i';
     map[1] = 'l';
     map[2] = '\0';

     char *map1 = malloc(sizeof(3));
     map1[0] = 'i';
     map1[1] = 'l';
     map1[2] = '\0';

     p1 = malloc(sizeof(t_list));
     p2 = malloc(sizeof(t_list));
     if (!p1 || !p2)
          return (0);
     p1->content = map;
     p1->next = p2;

     p2->content = map1;
     p2->next = NULL;

     ft_lstclear(&p1, del);
} */


/* ft_atoi
int  main(void)
{
     int  ret;

     ret = ft_atoi("--345");
     printf("%d", ret);
}
*/

/* ft_itoa
int  main(void)
{
     char *p;

     p = ft_itoa(453212342);
     printf("%s", p);
}
*/

/* ft_strlcat 
int  main(void)
{
     char dst[] = "ilyaskaya";
     char src[] = "selamlar";
     size_t    ret;

     ret = ft_strlcat(dst, src, 8);
     printf("%zu", ret);

}
*/

/*
int  main(void)
{
     char *map1 = NULL;
     char *map2 = "";
    char  *map2 = "42 ";
    char  *map3 = "ecole";
    char *p;

     p = ft_strjoin(map1, map2);rintf("%s", p);
    p = ft_strjoin(map2, map3);
    printf("%s", p);
} */

