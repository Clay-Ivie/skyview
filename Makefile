skyview: main.cpp
	g++ main.cpp -o skyview $(shell pkg-config --cflags --libs raylib)

run: skyview
	./skyview

.PHONY: run