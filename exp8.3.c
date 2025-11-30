#include <stdio.h>

struct Book {
    int book_id;
    char book_title[50];
    float book_price;
};

void printBookDetails(struct Book b) {
    printf("
Book ID: %d", b.book_id);
    printf("
Book Title: %s", b.book_title);
    printf("
Book Price: %f", b.book_price);
}

int main() {
    struct Book b1;
    printf("
 Enter details of Book 1:
");
    printf("
 Enter book id: ");
    scanf("%d", &b1.book_id);
    printf("
 Enter book title: ");
    scanf("%s", b1.book_title);
    printf("
 Enter book price: ");
    scanf("%f", &b1.book_price);

    printBookDetails(b1);

    return 0;
}
struct Book arr[2];

for (int i = 0; i < 2; i++) {
    printf("
Enter details of book %d
", i+1);
    printf("
Enter book id: ");
    scanf("%d", &arr[i].book_id);
    printf("
Enter book title: ");
    scanf("%s", arr[i].book_title);
    printf("
Enter book price: ");
    scanf("%f", &arr[i].book_price);
}

for (int i = 0; i < 2; i++) {
    printBookDetails(arr[i]);
}

printf("

--- End of Program ---
");