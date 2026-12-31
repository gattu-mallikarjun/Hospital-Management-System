# Main target: Builds the complete hospital management system
hospital_management: main.o patient.o queue.o consultation.o analytics.o utils.o
	gcc main.o patient.o queue.o consultation.o analytics.o utils.o -o hospital_management

# Compile main.c into main.o
main.o: src/main.c
	gcc -Iinclude -c src/main.c -o main.o

# Compile patient.c into patient.o
patient.o: src/patient.c
	gcc -Iinclude -c src/patient.c -o patient.o

# Compile queue.c into queue.o
queue.o: src/queue.c
	gcc -Iinclude -c src/queue.c -o queue.o

# Compile consultation.c into consultation.o
consultation.o: src/consultation.c
	gcc -Iinclude -c src/consultation.c -o consultation.o

# Compile analytics.c into analytics.o
analytics.o: src/analytics.c
	gcc -Iinclude -c src/analytics.c -o analytics.o

# Compile utils.c into utils.o
utils.o: src/utils.c
	gcc -Iinclude -c src/utils.c -o utils.o

# Remove object files and executable
clean:
	rm -f *.o hospital_management
