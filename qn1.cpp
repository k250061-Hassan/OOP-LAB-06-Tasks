#include <iostream>

using namespace std;

class Book{

    private:
        string title, author, publisher;

    public:
        Book(string t, string a, string p) : title(t), author(a), publisher(p) {}

        void Display_Book(){
            cout << "Title: " << title << "\nAuthor: " << author << "\nPublisher: " << publisher << endl;
        }

};

class Fiction_Book : public Book{

    private:
        string genre, protagonist;

    public:
        Fiction_Book(string t, string a, string p, string g, string pu) : Book(t, a, p), genre(g), protagonist(pu){}
        
        void Display(){
            Display_Book();
            cout << "Genre: " << genre << "\nProtagonist: " << protagonist << endl;
        }

};

int main(){

    Fiction_Book F1("Harry Potter", "J.K Rowling", "Bloomsbury", "Fantasy", "Harry James Potter");
    F1.Display();

    return 0;
}