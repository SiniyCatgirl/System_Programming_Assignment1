/*
* Prorammer: Trent
* Start Date: 27/09/2025
* Last Edited Date: 
* Assignment: Assignment 1
* Discription:
*
*/

#include <stdio.h>
#include <string.h>
#include <signal.h> 

typedef struct {
	char fName[20];
	char lName[20];


}Client;

int main() {
	int fd;
	char* myfifo = "/tmp/myfifo";
	mkfifo(myfifo, 0666);
	char* userInput[100] = { "\0" };
	printf("Welcome\nPlease input your information to continue\n\n"); //inputs "party"
	fgets(userInput, 100, stdin);
	if (strcmp(userInput, "party\n\0")) {
		//send with FIFO
		fd = open(myfifo, O_WRONLY);
		write(fd, userInput, strlen(userInput) + 1);
		//whie loop for this because need unknown amount of Clients


        close(fd);
	}
}