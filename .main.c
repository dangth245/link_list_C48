/* danh sách liên kết 

*/

#include "insert.c"
#include "delete.c"

int main(){
	Node *head = NULL;
	insertAtTail(&head, 1);
	insertAtTail(&head, 1);
	insertAtTail(&head, 2);
	insertAtTail(&head, 1);
	insertAtTail(&head, 1);
	
	printList(head);
	
	deleteAllKeys(&head, 1);
	printList(head);
	
	freeList(&head);
}
/*int main (){
	Node *head = NULL;
	insertAtTail(&head, 8);
	insertAtTail(&head, 5);
	insertAtTail(&head, 6);
	
	printList(head);
	
	deleteAtHead(&head);
	printList(head);
	
	deleteAtHead(&head);
	printList(head);
	
	deleteAtHead(&head);
	printList(head);
	
	freeList(&head);

*/
/*
int main(){
	Node *head = NULL;
	insertAtTail(&head, 1);
	insertAtTail(&head, 1);
	insertAtTail(&head, 2);
	insertAtTail(&head, 3);
	insertAtTail(&head, 4);
	
	
	printList(head);
	*/
	
/*	deleteAtTail(&head);
	printList(head);
	
	deleteAtTail(&head);
	printList(head);
	
	deleteAtTail(&head);
	printList(head);
	
	freeList(&head);
}
*/
/*    insertAtPosition(&head, 10, 1);
	insertAtPosition(&head, 11, 3);
	insertAtPosition(&head, 12, 5);
	insertAtPosition(&head, 12, 15);
	printList(head);
	
	freeList(&head);
	*/
/*	deleteAfterKeys(&head, 1);
	printList(head);
	freeList(&head);
}
*/




	


