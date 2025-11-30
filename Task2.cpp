#include <iostream>
#include <windows.h>
using namespace std;

struct book {
    char title[50];
    char author[50];
    char publisher[50];
    char genre[50];
};

void editBook(book& b)
{
    cout << "Enter new title : ";
    cin >> b.title;

    cout << "Enter new author : ";
    cin >> b.author;

    cout << "Enter new publisher : ";
    cin >> b.publisher;

    cout << "Enter new genre : ";
    cin >> b.genre;
}

void showBook(book b)
{
    cout << "Title : " << b.title << endl;
    cout << "Author : " << b.author << endl;
    cout << "Publisher : " << b.publisher << endl;
    cout << "Genre : " << b.genre << endl;
    cout << "-----------------------" << endl;
}

void showAllBooks(book books[], int size)
{
    for (int i = 0; i < size; i++)
        showBook(books[i]);
}

void findByAuthor(book books[], int size, const char* author)
{
    bool found = false;
    for (int i = 0; i < size; i++)
    {
        if (strcmp(books[i].author, author) == 0)
        {
            showBook(books[i]);
            found = true;
        }
    }

    if (!found)
        cout << "No books found by this author!\n";
}

void findByTitle(book books[], int size, const char* title)
{
    bool found = false;
    for (int i = 0; i < size; i++)
    {
        if (strcmp(books[i].title, title) == 0)
        {
            showBook(books[i]);
            found = true;
        }
    }

    if (!found)
        cout << "No books found with this title!\n";
}

void sortByTitle(book books[], int size)
{
    for (int i = 0; i < size - 1; i++)
        for (int j = i + 1; j < size; j++)
            if (strcmp(books[i].title, books[j].title) > 0)
                swap(books[i], books[j]);
}

void sortByAuthor(book books[], int size)
{
    for (int i = 0; i < size - 1; i++)
        for (int j = i + 1; j < size; j++)
            if (strcmp(books[i].author, books[j].author) > 0)
                swap(books[i], books[j]);
}

void sortByPublisher(book books[], int size)
{
    for (int i = 0; i < size - 1; i++)
        for (int j = i + 1; j < size; j++)
            if (strcmp(books[i].publisher, books[j].publisher) > 0)
                swap(books[i], books[j]);
}

int main()
{
    const int size = 10;
    book books[size] =
    {
        {"Metro2033", "Glukhovsky", "AST", "SciFi"},
        {"HarryPotter", "Rowling", "Scholastic", "Fantasy"},
        {"Dracula", "Stoker", "Penguin", "Horror"},
        {"It", "King", "Viking", "Horror"},
        {"Dune", "Herbert", "Ace", "SciFi"},
        {"Mistborn", "Sanderson", "Tor", "Fantasy"},
        {"Twilight", "Meyer", "LittleBrown", "Romance"},
        {"Foundation", "Asimov", "Gnome", "SciFi"},
        {"Hobbit", "Tolkien", "Allen", "Fantasy"},
        {"1984", "Orwell", "Secker", "Dystopia"}
    };

    int choice;

    do {
        cout << "\n--- Library Menu ---\n";
        cout << "1 - Show all books\n";
        cout << "2 - Edit book\n";
        cout << "3 - Search by author\n";
        cout << "4 - Search by title\n";
        cout << "5 - Sort by title\n";
        cout << "6 - Sort by author\n";
        cout << "7 - Sort by publisher\n";
        cout << "0 - Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            showAllBooks(books, size);
            break;

        case 2:
        {
            int index;
            cout << "Enter index (0-9): ";
            cin >> index;

            if (index >= 0 && index < size)
                editBook(books[index]);
            else
                cout << "Invalid index!\n";
            break;
        }

        case 3:
        {
            char author[50];
            cout << "Enter author: ";
            cin >> author;
            findByAuthor(books, size, author);
            break;
        }

        case 4:
        {
            char title[50];
            cout << "Enter title: ";
            cin >> title;
            findByTitle(books, size, title);
            break;
        }

        case 5:
            sortByTitle(books, size);
            cout << "Sorted by title!\n";
            break;

        case 6:
            sortByAuthor(books, size);
            cout << "Sorted by author!\n";
            break;

        case 7:
            sortByPublisher(books, size);
            cout << "Sorted by publisher!\n";
            break;

        case 0:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice, try again!\n";
            break;
        }

    } while (choice != 0);

    return 0;
}