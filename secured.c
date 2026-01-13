/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured Bootstrap
** File description:
** bootstrap.h
*/

#include "bootstrap.h"

entry_t **create_address_book(int len)
{
    entry_t **ab = malloc(sizeof(entry_t *) * len);

    if (ab == NULL)
        return NULL;
    for (int i = 0; i < len; i++)
        ab[i] = NULL;
    printf("address book created\n");
    return ab;
}

void dummy_function(entry_t *address)
{
    write(1, address->name, strlen(address->name));
    write(1, "\n", 1);
}

int main(void)
{
    int size = 5;
    entry_t **address_book = create_address_book(size);

    if (address_book == NULL)
        return 84;
    add_address(address_book, size, "Kevin", "+33 6 45 12 87 11 02");
    add_address(address_book, size, "Jonathan", "+33 6 74 91 48 12 04");
    execute_on_address_book(address_book, size, &dummy_function);
    delete_address_book(address_book, size);
    return 0;
}
