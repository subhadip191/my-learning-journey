class Node:
    def __init__(self, value):
        self.value = value
        self.next = None

class Queue:
    def __init__(self):
        self.front = None
        self.rear = None
        self.n = 0

    def isempty(self):
        return self.front == None

    def __str__(self):
            if self.isempty():
                return "[None]"
            
            output = ""
            current = self.front
            while current != None:
                output += str(current.value)
                current = current.next
                if current != None:
                    output += " -> "

            return output

    def enqueue(self, val):
        new_node = Node(val)
        if self.isempty():
            self.front = new_node
            self.rear = new_node
            self.n += 1
            return

        self.rear.next = new_node
        self.rear = new_node
        self.n += 1
        return

    def dequeue(self):
        if self.isempty():
            return 'empty queue'
        
        item = self.front.value
        self.front = self.front.next
        self.n -= 1

        if self.n == 0:
            self.rear = None

        return item

    def __len__(self):
        return self.n
        
    def peek(self):
        if self.isempty():
            return 'empty queue'

        return self.front.value

if __name__ == '__main__':

    queue = Queue()

    while True:
       print ("~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~")
       print("Press 1 to print")
       print("Press 2 to enqueue")
       print("Press 3 to dequeue")
       print("Press 4 to peek")
       print("Press 5 to empty or not")
       print("Press 6 len")
       print("Press any other to exit")
       print ("~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~")

       inp = int(input("Chose anything from menu -> "))
       match(inp):
            case 1:
                print(queue)

            case 2:
               val = int(input("\nProvide the Value -> "))
               queue.enqueue(val)

            case 3:
                print(queue.dequeue())

            case 4:
                print(queue.peek())

            case 5:
                print(queue.isempty())

            case 6:
                print(len(queue))

            case _:
               exit()