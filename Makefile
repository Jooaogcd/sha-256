all:
	gcc *.c -o sha

run: all
	./sha

clean:
	rm sha
