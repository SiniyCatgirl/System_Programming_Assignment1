/*
* Prorammer: Trent
* Start Date: 27/09/2025
* Last Edited Date:
* Assignment: Assignment 1
* Discription:
*
*/


#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <string.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <unistd.h>

void timer(int signal_number1) {
	static int counter = 0;
	printf("30 Seconds have passed (%d)", counter);

	alarm (30);

	if (counter == 3) {
		kill(getpid(), 9);

		//need to send to the other program
	}
	counter++;
	signal(signal_number1, timer);
}


void signalHandler(int signal_number) {

	static int cTotal = 0;
	switch (signal_number)
	{
		case SIGINT: 
		{
			printf("Registering Party Trigger");
		}
		case SIGUSR1: 
		{
			//printf("Client %d info");
		}
		case SIGUSR2: 
		{

		}
	}


	signal(SIGINT, signalHandler);
}

int main() {
	
	
	int interupt = 0;
	signal(SIGINT, signalHandler);
	signal(SIGALRM, timer);

	alarm(30);
	printf("Before the loop\n");

	int x, y = 0;
	while (1) {


		/*for (x = 0; x < 100000000; x++)
		{
			x = x + 5;
			x -= 5;
		}
		y++;
		if ((y % 10) == 0) printf("    You've executed 10 of your \"busy\" loops ...\n");
		*/
		char userInput[100] = { "\0" };
		int fd;
		char* myfifo = "myfifo";
		mkfifo(myfifo, 0777);
		fd = open(myfifo, O_RDONLY);
		read(fd, userInput, strlen(userInput));
		printf("%s", userInput);
		//reset the alarm if we have a new input to print


		close(fd);

	}
}

