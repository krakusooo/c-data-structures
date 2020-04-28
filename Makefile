CC = gcc
CXX = g++
CFLAGS = -Wall -O2

all: linked_list stack queue graph heap

linked_list: linked_list.c
	$(CC) $(CFLAGS) -o linked_list linked_list.c

stack: stack.c
	$(CC) $(CFLAGS) -o stack stack.c

queue: queue.c
	$(CC) $(CFLAGS) -o queue queue.c

graph: graph.c
	$(CC) $(CFLAGS) -o graph graph.c

heap: heap.c
	$(CC) $(CFLAGS) -o heap heap.c

clean:
	rm -f linked_list stack queue graph heap *.o
