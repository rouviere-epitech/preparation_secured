/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured Bootstrap
** File description:
** bootstrap.h
*/

#include "bootstrap.h"

entry_t *create_address(const char *name, const char *phone_number)
{
    entry_t *address = malloc(sizeof(entry_t));

    if (address == NULL)
        return NULL;
    address->name = strdup(name);
    if (address->name == NULL) {
        free(address);
        return NULL;
    }
    address->phone_number = strdup(phone_number);
    if (address->phone_number == NULL) {
        free(address);
        free(address->name);
        return NULL;
    }
    return address;
}

void add_address(entry_t **address_book, int len, const char *name,
    const char *phone_number)
{
    entry_t *adding = create_address(name, phone_number);

    for (int i = 0; i < len; i++) {
        if (address_book[i] == NULL) {
            address_book[i] = adding;
            printf("new address added\n");
            return;
        }
    }
    printf("add_address: not enough capacity to store new address\n");
    free(adding->name);
    free(adding->phone_number);
    free(adding);
    return;
}

void execute_on_address_book(entry_t **address_book, int len,
    void(*execute)(entry_t *))
{
    for (int i = 0; i < len; i++) {
        if (address_book[i] != NULL) {
            execute(address_book[i]);
        }
    }
    return;
}

void delete_address_book(entry_t **address_book, int len)
{
    for (int i = 0; i < len; i++) {
        if (address_book[i] != NULL) {
            free(address_book[i]->name);
            free(address_book[i]->phone_number);
            free(address_book[i]);
        }
    }
    free(address_book);
    printf("address book deleted\n");
}
