#include <stdio.h>
#include <string.h>
struct Book
{
int bookID;
char title[100];
float price;
};
int main()
{
FILE *fptr;
struct Book book;
int N;
printf("Enter the number of books: ");
scanf("%d", &N);
fptr = fopen("book.dat", "wb");
if (fptr == NULL)
{
printf("Error opening file for writing!\n");
return 1;
}
for (int i = 0; i < N; i++)
{
printf("\nEnter details for Book %d:\n", i + 1);
printf("Enter Book ID: ");
scanf("%d", &book.bookID);
getchar();
printf("Enter Book Title: ");
fgets(book.title, sizeof(book.title), stdin);
book.title[strcspn(book.title, "\n")] = 0;
printf("Enter Book Price: ");
scanf("%f", &book.price);
fwrite(&book, sizeof(struct Book), 1, fptr);
}
fclose(fptr);
fptr = fopen("book.dat", "rb");
if (fptr == NULL)
{
printf("Error opening file for reading!\n");
return 1;
}
printf("\nBooks with price less than 1000:\n");
while (fread(&book, sizeof(struct Book), 1, fptr))
{
if (book.price < 1000)
{
printf("Book Title: %s\n", book.title);
}
}
fclose(fptr);
return 0;
}
