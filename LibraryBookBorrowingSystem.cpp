#include <iostream>
using namespace std;

class LibraryBook
{
private: 
    string book_title;
    int copies_available;

public:

    LibraryBook()
    {
        book_title = "C++ Basics";
        copies_available = 3;
    }

    void set_title(string new_title)
    {
        if(new_title.size() > 0)
        {
            book_title = new_title;
        }
    }

    string get_title()
    {
        return book_title;
    }

    int get_copies()
    {
        return copies_available;
    }
    

    void borrow_book(int borrowed)
    {
        if(copies_available > borrowed)
        {
            copies_available -= borrowed;
        }
        else
        {
            cout << "Not enough copies available." << endl;
            return;
        }
    }



};

int main()
{
    LibraryBook book;
    string input_title;
    int count;

    cout << endl;
    cout << "Input book title: ";
    getline(cin, input_title);
    book.set_title(input_title);

    cout << endl;
    cout << "Copies available: " << book.get_copies() << endl;
    
    cout << "How many would you like to borrow?: ";
    cin >> count;
    book.borrow_book(count);
    
    cout << endl;
    cout << "Book borrowed: " << book.get_title() << endl;
    cout << "Count borrowed: " << count << endl;
    cout << "Copies remaining in library: " << book.get_copies() << endl;



    return 0;
}