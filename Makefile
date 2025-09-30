#
# this makefile will compile and link the appWithSignals application
# 
# =======================================================
#                  appWithSignals
# =======================================================
# FINAL BINARY Target
CC = gcc
./bin/Client : ./obj/Input.o
	cc ./obj/Input.o -o ./bin/Client
#
# =======================================================
#                     Dependencies
# =======================================================                     
./obj/Input.o : ./src/Input.c
	cc -c ./src/Input.c -o ./obj/Input.o

#
# =======================================================
# Other targets
# =======================================================                     
clean:
	rm -f ./bin/Input*
	rm -f ./obj/Input.*
	rm -f ./src/Input.c~
