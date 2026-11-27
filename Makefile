all: fork output simple

fork: fork.c
	gcc fork.c -o fork

output: file1.c file2.c
	gcc file1.c file2.c -o output

simple: simple.c
	gcc simple.c -o simple

run: all
	./fork
	./output
	./simple
	@echo
	ldd simple

clean:
	rm -f fork output simple
