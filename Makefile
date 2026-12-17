CC = g++
CFLAGS = -Wall -g

all: submission

submission: submission.cpp
	$(CC) $(CFLAGS) -o submission submission.cpp

clean:
	rm -f submission

