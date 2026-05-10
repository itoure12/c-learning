all: struct_heap

struct_heap: struct_heap.c
	gcc struct_heap.c -o struct_heap

clean:
	rm -f struct_heap