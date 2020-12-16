/*
** EPITECH PROJECT, 2020
** is_prime_number
** File description:
** is_prime_number
*/

int is_prime_number(int nb)
{
    if (nb == 1 || nb == 0)
        return 0;
    for (int i = 2; i < nb; i++) {
        if (nb % i == 0)
            return 0;
        else
            return 1;        
    }
}