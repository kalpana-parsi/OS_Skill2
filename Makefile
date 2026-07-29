all:
	gcc main.c -o myshell

run:
	./myshell

clean:
	rm -f myshell
