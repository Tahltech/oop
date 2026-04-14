#include <iostream> 


#include <string>

using namespace std;

class Book {
    public:
    string title;
    string color;

    Book(string t): title(t){}


};
class Library{
    private:
    Book* book;

    public:
    Library(Book* b): book(b){}


    void showBook(){
        cout<<"Room: "<<book->title<<endl;
    }
};

int main(){
    Book cppBook("Intro to C++");
    Library eLibrary(&cppBook);

    
    eLibrary.showBook();

    return 0;
}

