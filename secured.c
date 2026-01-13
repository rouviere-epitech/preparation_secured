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
    entry_t **address_book;

    write(STDOUT_FILENO, "Creating addresses :\n",
        strlen(" Creating addresses :\n"));
    address_book = create_address_book(size);
    add_address(address_book, size, "Kevin ", "+33 6 45 12 87 11 02");
    add_address(address_book, size, "Jonathan ", "+33 6 74 91 48 12 04");
    add_address(address_book, size, "Cyril ", "+33 7 64 99 01 00 06");
    add_address(address_book, size, "Leo ", "+33 7 65 19 98 71 08");
    add_address(address_book, size, "Gildas ", "+33 6 45 67 89 90 10");
    add_address(address_book, size, "<3", "+33 6 07 08 09 00 12");
    write(STDOUT_FILENO, "\nExecute on addresses :\n",
        strlen("\nExecute on addresses :\n"));
    execute_on_address_book(address_book, size, &dummy_function);
    write(STDOUT_FILENO, "\nDelete addresses :\n",
        strlen("\nDelete addresses :\n"));
    delete_address_book(address_book, size);
    return 0;
}
