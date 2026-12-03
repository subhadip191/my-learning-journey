class Node:
    def __init__(self, value):
        self.value = value
        self.next = None

class Stack:
    def __init__(self):
        self.top = None
        self.n = 0

    def __str__(self):
        if self.isempty():
            return "[None]"

        items = []
        curr = self.top

        while curr is not None:
            items.append(f"[{curr.value}]")
            curr = curr.next

        return "\n".join(items)

    def push(self, val):
        new_node = Node(val)
        new_node.next = self.top
        self.top = new_node
        self.n += 1
        return

    def pop(self):
        if self.isempty():
            return 'Stack is empty'
        
        item = self.top.value
        self.top = self.top.next
        self.n -= 1
        return item

    def peek(self):
        if self.isempty():
            return 'Stack is empty'
        
        return self.top.value

    def isempty(self):
        return self.top == None

    def __len__(self):
        return self.n

if __name__ == '__main__':

    stack = Stack()

    while True:
       print ("~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~")
       print("Press 1 to print")
       print("Press 2 to push")
       print("Press 3 to pop")
       print("Press 4 to peek")
       print("Press 5 to empty or not")
       print("Press 6 len")
       print("Press any other to exit")
       print ("~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~")

       inp = int(input("Chose anything from menu -> "))
       match(inp):
            case 1:
                print(stack)

            case 2:
               val = int(input("\nProvide the Value -> "))
               stack.push(val)

            case 3:
                print(stack.pop())

            case 4:
                print(stack.peek())

            case 5:
                print(stack.isempty())

            case 6:
                print(len(stack))

            case _:
               exit()