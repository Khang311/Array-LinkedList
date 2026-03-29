#include "linklist-header.h"
#include <stdio.h>

int main(int argc, char const *argv[])
{
    LinkedList *list = createList();

    addLast(list,10);
    addLast(list,20);
    addLast(list,30);
    addLast(list,36);

    printf("Linked List: ");
    printList(list);

    reverse(list);
    printf("Reverse Linked List: ");
    printList(list);
    
    return 0;
}
