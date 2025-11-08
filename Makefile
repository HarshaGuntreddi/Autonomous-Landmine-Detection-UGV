# tiny makefile for the c/c++ demo

CC=gcc
CXX=g++
CFLAGS=-O2 -Wall
SRC=ugv_main_demo.c sensor_pulse_induction.c knn_classifier.c confirm_dwell.c safety_radius.c nav_state_machine.c coverage_planner.cpp
OBJ=$(SRC:.c=.o)

all:
	$(CXX) $(CFLAGS) -o ugv_demo $(SRC)

clean:
	rm -f ugv_demo *.o
