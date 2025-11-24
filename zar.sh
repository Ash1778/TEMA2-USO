#!/bin/bash

if [ "$1" = "py" ]; then
	python3 /home/student/tema2/task8/main.py
fi

if [ "$1" = "c" ]; then
	gcc -o /home/student/tema2/task8/zar /home/student/tema2/task8/main.c
	/home/student/tema2/task8/./zar
fi

