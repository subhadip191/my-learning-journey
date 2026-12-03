class Node:
    def __init__(self, value):
        self.value = value
        self.next = None

class LinkList:
    def __init__(self):
        self.head = None
        self.n = 0

    def __str__(self):
        if self.n == 0:
            return '[None]'
        
        output = ""
        current = self.head
        while current != None:
            output += str(current.value)
            current = current.next
            if current != None:
                output += " -> "

        return output

    def __len__(self):
        return self.n

    def append(self, val):
        new_node = Node(val)
        if self.head == None:
            self.head = new_node
            self.n += 1
            return
        else:
            current = self.head

            while current.next != None:
                current = current.next
            
            current.next = new_node
            self.n += 1
            return
    
    def insert_at_beginning(self, val):
        new_node = Node(val)
        new_node.next = self.head
        self.head =  new_node
        self.n += 1
        return True

    def insert_at_index(self, val, index):
        new_node = Node(val)
        if (index == 0):
            return self.insert_at_beginning(val)
        
        if index < 0 or index > self.n:
            return "Invalid index"
        
        current = self.head
        for i in range(index-1):
            current = current.next
        new_node.next = current.next
        current.next = new_node
        self.n +=1
        return

    def remove_first(self):
        if self.n == 0:
                return "Linked List is not avialable"
        if self.n == 1:
            item = self.head.value
            self.head = None
            self.n -= 1
            return item
        else:
            item = self.head.value
            self.head = self.head.next
            self.n -= 1
            return item

    def pop(self):
        if self.n == 0 or self.n == 1:
            return self.remove_first()
        else:
            current = self.head
            while current.next.next != None:
                current = current.next
            item = current.next.value
            current.next = None
            self.n -= 1
            return item

    def remove_index(self, index):
        if index == 0:
            return self.remove_first()

        if index < 0 or index >= self.n:
            return "Invalid Index"
        
        current = self.head
        for i in range(0, index-1):
            current = current.next
        item = current.next.value
        current.next = current.next.next
        self.n -= 1
        return item


    def remove_value(self, val):
        if self.head == None or self.head.value == val:
            return self.remove_first()
        else:
            current = self.head
            while current.next != None:
                if current.next.value == val:
                    current.next = current.next.next
                    self.n -= 1
                    return val
                current = current.next
            return "item not found"

    def reverse(self):
        if self.n == 0:
            return "can't perform this operation on empty list"

        prev = None
        current = self.head
        while current != None:
            next_node = current.next
            current.next = prev
            prev =  current
            current = next_node
        self.head = prev
        return

if __name__ == "__main__":
   link = LinkList()
   while True:
       print ("~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~")
       print("Press 1 to print")
       print("Press 2 to insert at begnening")
       print("Press 3 to insert at end")
       print("Press 4 to insert at index")
       print("Press 5 to print the Length")
       print("Press 6 to delete the first element")
       print("Press 7 to delete the last element")
       print("Press 8 to delete by index")
       print("Press 9 to delete a specific value")
       print("Press 10 to reverse the Linked List")
       print("Press any other to exit")
       print ("~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~")
       inp = int(input("Chose anything from menu -> "))
       match(inp):
            case 1:
                print(link)

            case 2:
               val = int(input("\nProvide the Value -> "))
               link.insert_at_beginning(val)

            case 3:
                val = int(input("\nProvide the Value -> "))
                link.append(val)

            case 4:
                val = int(input("\nProvide the Value -> "))
                index = int(input("\nProvide the Index -> "))
                link.insert_at_index(val, index)

            case 5:
                print(len(link))

            case 6:
                print(link.remove_first())

            case 7:
                print(link.pop())

            case 8:
                index = int(input("\nProvide the Index -> "))
                print(link.remove_index(index))

            case 9:
                val = int(input("\nProvide the Value -> "))
                print(link.remove_value(val))

            case 10:
                link.reverse()

            case _:
               exit()