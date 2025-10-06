// 25K-0502 Muhammad Osman Ansari

#include <stdio.h>
int main()
{
	int borrowedBookID=0; // 0=no book borrowed
	int borrowedBy=0; //0=not borrowed
	int choice;
	int memberID, bookID;
	printf("Welcome to university library system");
	while(1)
	{
		printf("Library Menu\n");
		printf("Check Book Status\n");
		printf("Borrow a Book\n");
		printf("Return a Book\n");
		printf("Exit\n");
		printf("Enter your choice\n");
		scanf("%d", &choice);
		if(choice!=4)
		{
			switch (choice)
			{
				case 1:
					if(borrowedBookID==0)
					{
						printf("No books are currently borrowed");
					}
					else
					{
						printf("Book %d is borrowed by Member %d", borrowedBookID, borrowedBy);
					}
				break;
				case 2:
					printf("Enter Member ID: ");
					scanf("%d", &memberID);
					printf("Enter book ID to borrow: ");
					scanf("%d", &bookID);
					if(borrowedBookID==0)
					{
						borrowedBookID=bookID;
						borrowedBy=memberID;
						printf("Book borrowed succesfully");
					}
					else
					{
						printf("Book already borrowed by Member %d\n", borrowedBy);
					}
					break;
				case 3:
					printf("Enter Member ID: ");
					scanf("%d", &memberID);
					printf("Enter book ID to return: ");
					scanf("%d", &bookID);
					if (borrowedBookID==bookID && borrowedBy == memberID)
					{
						borrowedBookID = 0;
						borrowedBy = 0;
						printf("Book returned successfuly\n");
					}
					else
					{
						printf("Cannot return. Either not borrowed or borrowed by another member\n");
					}
					break;
				case 4:
					printf("Exiting library system...\n");
					break;
				default:
					printf("Invalid Choice, try again\n");
					break;
			}
		}
		else
		{
			break;		
		}
		
	}
	
}
