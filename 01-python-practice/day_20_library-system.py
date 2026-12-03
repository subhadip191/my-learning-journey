class Book:
    def __init__(self, title, author, book_id, is_avialable = True):
        self.title = title
        self.author = author
        self.book_id = book_id
        self.is_avialable = is_avialable

    def info(self):
        print(f"Title: {self.title}\nAuthor: {self.author}\nBook id: {self.book_id}\nAvialable: {'Yes' if self.is_avialable else 'No'}")

class Member:
    def __init__(self, name, member_id):
        self.name = name
        self.member_id = member_id
        self.borrowed_books = []

    def info(self):
        print(f"Name: {self.name}\nMember ID: {self.member_id}")

class Library:
    def __init__(self):
        self.record = []
        self.list_of_books = []
        self.member_list = []

    def add_book(self, books):
        self.list_of_books.append(books)

    def add_member(self, members):
        self.member_list.append(members)

    def borrow_book(self, b_id, m_id):
        for book in self.list_of_books:
            if book.book_id == b_id:
                if book.is_avialable:
                    for person in self.member_list:
                        if person.member_id == m_id:
                            book.is_avialable = False
                            person.borrowed_books.append(book)
                            self.record.append(f'Member Id: {m_id} borrowed Book ID: {b_id}')
                            print("Book sucessfully borrowed")
                            return
                    print("Member not found")
                    return
                else:
                    print("book is curently unavialabe")
                    return
        print("Book is not found")

    def return_book(self, b_id, m_id):
        for book in self.list_of_books:
            if book.book_id == b_id:
                if not book.is_avialable:
                    for person in self.member_list:
                        if person.member_id == m_id:
                            for i in person.borrowed_books:
                                if i.book_id == b_id:
                                    book.is_avialable = True
                                    person.borrowed_books.remove(i)
                                    self.record.append(f'Member Id: {m_id} returned Book ID: {b_id}')
                                    print("Book sucessfully returned")
                                    return
                            print("Book was never taken by the user")
                            return
                    print("Member not found")
                    return
                else:
                    print("book is curently avialable")
                    return
        print("Book is not found")



# ---------------- Books ----------------

book1 = Book("Python Crash Course", "Eric Matthes", 101)
book2 = Book("Clean Code", "Robert C. Martin", 102)
book3 = Book("The Pragmatic Programmer", "Andrew Hunt", 103)
book4 = Book("Introduction to Algorithms", "Thomas H. Cormen", 104)
book5 = Book("Deep Learning", "Ian Goodfellow", 105)

# ---------------- Members ----------------

member1 = Member("Subhadip", 1)
member2 = Member("Alice", 2)
member3 = Member("Bob", 3)

#--------------- library -------------------
library = Library()

library.add_book(book1)
library.add_book(book2)
library.add_book(book3)
library.add_book(book4)
library.add_book(book5)

library.add_member(member1)
library.add_member(member2)
library.add_member(member3)

# ===========================
# TEST CASES FOR LIBRARY SYSTEM
# ===========================

# ---------- Test 1 ----------
# Borrow a valid book
library.borrow_book(101, 1)
# Expected: Book successfully borrowed


# ---------- Test 2 ----------
# Borrow the same book again
library.borrow_book(101, 2)
# Expected: book is currently unavailable


# ---------- Test 3 ----------
# Borrow a non-existing book
library.borrow_book(999, 1)
# Expected: Book is not found


# ---------- Test 4 ----------
# Borrow using an invalid member ID
library.borrow_book(102, 999)
# Expected: Member not found


# ---------- Test 5 ----------
# Return a borrowed book
library.borrow_book(103, 1)
library.return_book(103, 1)
# Expected:
# Book successfully borrowed
# Book successfully returned


# ---------- Test 6 ----------
# Return the same book again
library.return_book(103, 1)
# Expected: book is currently available


# ---------- Test 7 ----------
# Return a non-existing book
library.return_book(999, 1)
# Expected: Book is not found


# ---------- Test 8 ----------
# Return with an invalid member ID
library.borrow_book(104, 1)
library.return_book(104, 999)
# Expected:
# Book successfully borrowed
# Member not found


# ---------- Test 9 ----------
# Wrong member tries to return someone else's book
library.borrow_book(105, 1)
library.return_book(105, 2)
# Expected:
# Book successfully borrowed
# Book was never taken by the user


# ---------- Test 10 ----------
# Borrow multiple books by the same member
library.borrow_book(102, 1)
library.borrow_book(103, 1)
library.borrow_book(104, 1)
# Expected: All borrowed successfully


# ---------- Test 11 ----------
# Different members borrow different books
library.borrow_book(105, 2)
library.borrow_book(101, 3)
# Expected:
# Book successfully borrowed
# (or unavailable if already borrowed)


# ---------- Test 12 ----------
# Display borrowed books of a member
print("\nMember 1 Borrowed Books:")
for book in member1.borrowed_books:
    print(book.title)


# ---------- Test 13 ----------
# Display all book information
print("\nLibrary Books:")
book1.info()
book2.info()
book3.info()
book4.info()
book5.info()


# ---------- Test 14 ----------
# Display transaction history
print("\nLibrary Records:")
for record in library.record:
    print(record)


# ---------- Test 15 ----------
# Borrow -> Return -> Borrow again
library.borrow_book(101, 1)
library.return_book(101, 1)
library.borrow_book(101, 2)
# Expected:
# Borrow successful
# Return successful
# Borrow successful


# ---------- Test 16 ----------
# Return a book that was never borrowed
library.return_book(102, 1)
# Expected: book is currently available


# ---------- Test 17 ----------
# Borrow every available book
library.borrow_book(101, 1)
library.borrow_book(102, 1)
library.borrow_book(103, 2)
library.borrow_book(104, 2)
library.borrow_book(105, 3)
# Expected: All available books borrowed successfully