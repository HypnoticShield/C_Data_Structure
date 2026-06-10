#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// Define structures for Flight, Passenger, and Booking
typedef struct Flight {
    int flight_number;
    char departure[50];
    char arrival[50];
    char date[20];
    char time[10];
    int capacity;
    struct Flight* next; // Pointer to the next flight in the linked list
    struct Booking* bookings; // Pointer to the first booking for this flight (linked list)
} Flight;

typedef struct Passenger {
    char name[50];
    char passport_number[20];
    int seat_number; // -1 if not booked
} Passenger;

typedef struct Booking {
    Passenger passenger;
    Flight* flight;
    int booking_id; // Unique booking ID
    struct Booking* next; // Pointer to the next booking in the linked list
} Booking;

// Function prototypes
Flight* create_flight(int flight_number, char* departure, char* arrival, char* date, char* time, int capacity);
void display_flight(Flight* flight);
void update_flight(Flight* flight);
void cancel_flight(Flight* flight, Flight** head); // Pass head by reference to update

Passenger* create_passenger(char* name, char* passport_number);
void display_passenger(Passenger* passenger);

Booking* create_booking(Passenger* passenger, Flight* flight);
void display_booking(Booking* booking);
void cancel_booking(Booking* booking, Flight* flight);
Flight* find_flight(Flight* head, int flight_number);
Passenger* find_passenger(Flight* head, char* name);
Booking* find_booking(Flight* head, int booking_id);

// Main function
int main() {
    Flight* head = NULL; // Head pointer for the flight linked list

    int choice, flight_number;
    char name[50], passport_number[20];

while (1) {
    printf("\nAirways Management System\n");
    printf("1. Flight Management\n");
    printf("2. Passenger Management\n");
    printf("3. Booking Management\n");
    printf("4. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
    case 1:
        printf("\nFlight Operations:\n");
        printf("1. Add Flight\n");
        printf("2. Display Flight\n");
        printf("3. Update Flight\n");
        printf("4. Cancel Flight\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                int capacity;
                char departure[50], arrival[50], date[20], time[10];
                printf("Enter flight details:\n");
                printf("Flight number: ");
                scanf("%d", &flight_number);
                printf("Departure: ");
                scanf("%s", departure);
                printf("Arrival: ");
                scanf("%s", arrival);
                printf("Date (DD-MM-YYYY): ");
                scanf("%s", date);
                printf("Time (HH:MM): ");
                scanf("%s", time);
                printf("Capacity: ");
                scanf("%d", &capacity);
                Flight* new_flight = create_flight(flight_number, departure, arrival, date, time, capacity);
                new_flight->next = head; // Add new flight to the beginning of the list
                head = new_flight;
                printf("Flight added successfully!\n");
                break;
            }
            case 2: {
                if (head == NULL) {
                    printf("No flights available.\n");
                } 
                else {
                    Flight* temp = head;
                while (temp != NULL) {
                    display_flight(temp);
                    temp = temp->next;
                }
                }
            break;
            }
            case 3:
                printf("Enter flight number to update: ");
                scanf("%d", &flight_number);
                Flight* flight_to_update = find_flight(head, flight_number); // Function to find flight (not shown here)
                if (flight_to_update == NULL) {
                    printf("Flight not found.\n");
                } 
                else {
                    update_flight(flight_to_update);
                }
                break;
            case 4:
            printf("Enter flight number to cancel: ");
            scanf("%d", &flight_number);
            cancel_flight(head, &head); // Pass head by reference to update
            break;
                    default:
            printf("Invalid choice.\n");
            break;
        }
        break;
        case 2:
            printf("\nPassenger Operations:\n");
            printf("1. Add Passenger\n");
            printf("2. Display Passenger\n");
            printf("Enter your choice: ");
            scanf("%d", &choice);

            switch (choice) {
                case 1:
                    printf("Enter passenger details:\n");
                    printf("Name: ");
                    scanf(" %s", name); // Include space to handle spaces in names
                    printf("Passport number: ");
                    scanf("%s", passport_number);
                    Passenger* new_passenger = create_passenger(name, passport_number);
                    printf("Passenger added successfully!\n");
                    break;
                case 2:
                    printf("Enter passenger name to display: ");
                    scanf(" %s", name);
                    Passenger* passenger_to_display = find_passenger(head, name); // Function to find passenger (not shown here)
                    if (passenger_to_display == NULL) {
                        printf("Passenger not found.\n");
                    } 
                    else {
                        display_passenger(passenger_to_display);
                    }
                    break;
                default:
                    printf("Invalid choice.\n");
                    break;
            }
            break;
        case 3:
            printf("\nBooking Operations:\n");
            printf("1. Book a seat\n");
            printf("2. Cancel Booking\n");
            printf("3. Display Booking\n");
            printf("Enter your choice: ");
            scanf("%d", &choice);

            switch (choice) {
                case 1:
                printf("Enter passenger name: ");
                scanf(" %s", name);
                printf("Enter flight number: ");
                scanf("%d", &flight_number);
                Passenger* passenger = find_passenger(head, name); // Find passenger
                Flight* flight = find_flight(head, flight_number); // Find flight
                if (passenger == NULL) {
                    printf("Passenger not found.\n");
                } 
                else if (flight == NULL) {
                    printf("Flight not found.\n");
                } 
                else {
                    Booking* new_booking = create_booking(passenger, flight);
                    if (new_booking == NULL) { // Handle booking failure (e.g., flight full)
                        printf("Booking failed.\n");
                    } 
                    else {
                    printf("Booking successful! Your seat number is %d.\n", new_booking->passenger.seat_number);
                    }
                }
                break;
                case 2:
                    printf("Enter booking ID to cancel: ");
                    int booking_id;
                    scanf("%d", &booking_id);
                    Booking* booking_to_cancel = find_booking(head, booking_id); // Function to find booking (not shown here)
                    if (booking_to_cancel == NULL) {
                        printf("Booking not found.\n");
                    } 
                    else {
                        cancel_booking(booking_to_cancel, booking_to_cancel->flight);
                        printf("Booking cancelled successfully.\n");
                    }
                    break;
                case 3:
                    printf("Enter booking ID to display: ");
                    scanf("%d", &booking_id);
                    Booking* booking_to_display = find_booking(head, booking_id);
                    if (booking_to_display == NULL) {
                        printf("Booking not found.\n");
                    } 
                    else {
                        display_booking(booking_to_display);
                    }
                    break;
                default:
                    printf("Invalid choice.\n");
                    break;
            }
            break;
        case 4:
            printf("Exiting...\n");
            exit(0);
        default:
            printf("Invalid choice.\n");
        }
    }
    return 0;
}

// Function implementations for flight, passenger, and booking

// Create a new flight
Flight* create_flight(int flight_number, char* departure, char* arrival, char* date, char* time, int capacity) {
  // Allocate memory for the flight structure
    Flight* new_flight = (Flight*)malloc(sizeof(Flight));
    if (new_flight == NULL) {
        printf("Memory allocation failed.\n");
        return NULL;
    }
  // Assign values to the flight structure members
    new_flight->flight_number = flight_number;
    strcpy(new_flight->departure, departure);
    strcpy(new_flight->arrival, arrival);
    strcpy(new_flight->date, date);
    strcpy(new_flight->time, time);
    new_flight->capacity = capacity;
    new_flight->bookings = NULL; // Initially no bookings
    return new_flight;
}

// Display flight details
void display_flight(Flight* flight) {
    printf("\nFlight Number: %d\n", flight->flight_number);
    printf("Departure: %s\n", flight->departure);
    printf("Arrival: %s\n", flight->arrival);
    printf("Date: %s\n", flight->date);
    printf("Time: %s\n", flight->time);
    printf("Capacity: %d\n", flight->capacity);
}

// Update flight details (assuming basic update like departure time)
void update_flight(Flight* flight) {
    char new_time[10];
    printf("Enter new departure time (HH:MM): ");
    scanf("%s", new_time);
    strcpy(flight->time, new_time);
    printf("Flight details updated successfully.\n");
}

// Cancel flight and remove it from the linked list
void cancel_flight(Flight* flight, Flight** head) {
    if (flight == *head) { // If cancelling the head node
        *head = flight->next; // Update head pointer
    } 
    else {
        Flight* temp = *head;
        while (temp->next != NULL && temp->next != flight) {
            temp = temp->next;
        }
        if (temp->next == flight) {
            temp->next = flight->next; // Remove the flight node from the list
        }
    }
  // Free the memory allocated for the flight structure
    free(flight);
    printf("Flight cancelled successfully.\n");
}

// Create a new passenger
Passenger* create_passenger(char* name, char* passport_number) {
  // Allocate memory for the passenger structure
    Passenger* new_passenger = (Passenger*)malloc(sizeof(Passenger));
    if (new_passenger == NULL) {
        printf("Memory allocation failed.\n");
        return NULL;
    }
  // Assign values to the passenger structure members
    strcpy(new_passenger->name, name);
    strcpy(new_passenger->passport_number, passport_number);
    new_passenger->seat_number = -1; // Initially not booked
    return new_passenger;
}

// Display passenger details
void display_passenger(Passenger* passenger) {
    printf("\nName: %s\n", passenger->name);
    printf("Passport Number: %s\n", passenger->passport_number);
    if (passenger->seat_number != -1) {
        printf("Seat Number: %d\n", passenger->seat_number);
    } 
    else {
        printf("Passenger not booked on any flight.\n");
    }
}

// Create a new booking
Booking* create_booking(Passenger* passenger, Flight* flight) {
    if (flight->capacity == 0) {
        printf("Flight is full. Booking failed.\n");
        return NULL;
    }
  // Allocate memory for the booking structure
    Booking* new_booking = (Booking*)malloc(sizeof(Booking));
    if (new_booking == NULL) {
        printf("Memory allocation failed.\n");
        return NULL;
    }
  // Assign values to the booking structure members
    new_booking->passenger = *passenger; // Copy passenger details
    new_booking->flight = flight;
    new_booking->next = NULL;

  // Find a seat for the passenger
  // Find a seat for the passenger
    int seat_number = 1;
    Booking* temp = flight->bookings;
    while (temp != NULL) {
        if (temp->passenger.seat_number == seat_number) {
            seat_number++; // Search for next available seat
        }
        temp = temp->next;
    }

  // Assign seat number to passenger and update flight capacity
    passenger->seat_number = seat_number;
    flight->capacity--;

  // Add booking to the flight's linked list (assuming insertion at the end)
    if (flight->bookings == NULL) {
        flight->bookings = new_booking;
    } 
    else {
        temp = flight->bookings;
        while (temp->next != NULL) {
        temp = temp->next;
        }
        temp->next = new_booking;
    }

    return new_booking;
}

// Cancel booking and update passenger and flight details
void cancel_booking(Booking* booking, Flight* flight) {
  // Find the booking node in the flight's linked list
    Booking* temp = flight->bookings;
    Booking* prev = NULL;
    while (temp != NULL && temp != booking) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) { // Booking not found
        printf("Booking not found.\n");
        return;
    }

  // Update passenger seat number
    booking->passenger.seat_number = -1;

  // Update flight capacity
    flight->capacity++;

  // Remove the booking node from the linked list
    if (prev == NULL) { // Booking is the head node
        flight->bookings = booking->next;
    }     
    else {
        prev->next = booking->next;
    }

  // Free the memory allocated for the booking structure
    free(booking);
    printf("Booking cancelled successfully.\n");
}

// Display booking details (assuming booking structure has passenger and flight details)
void display_booking(Booking* booking) {
    printf("\nPassenger Name: %s\n", booking->passenger.name);
    printf("Flight Number: %d\n", booking->flight->flight_number);
    printf("Departure: %s\n", booking->flight->departure);
    printf("Arrival: %s\n", booking->flight->arrival);
    printf("Date: %s\n", booking->flight->date);
    printf("Time: %s\n", booking->flight->time);
    printf("Seat Number: %d\n", booking->passenger.seat_number);
}

// Find a flight by flight number
Flight* find_flight(Flight* head, int flight_number) {
    Flight* temp = head;
    while (temp != NULL) {
        if (temp->flight_number == flight_number) {
            return temp;
        }
        temp = temp->next;
    }
    return NULL; // Flight not found
}

// Find a passenger by name
Passenger* find_passenger(Flight* head, char* name) {
    Flight* temp = head;
    while (temp != NULL) {
        Booking* booking = temp->bookings;
        while (booking != NULL) {
            if (strcmp(booking->passenger.name, name) == 0) {
                return &booking->passenger;
            }
            booking = booking->next;
        }
        temp = temp->next;
    }
    return NULL; // Passenger not found
}

// Find a booking by booking ID
Booking* find_booking(Flight* head, int booking_id) {
    Flight* temp = head;
    while (temp != NULL) {
        Booking* booking = temp->bookings;
        while (booking != NULL) {
            if (booking->booking_id == booking_id) {
                return booking;
            }
            booking = booking->next;
        }
        temp = temp->next;
    }
    return NULL; // Booking not found
}


