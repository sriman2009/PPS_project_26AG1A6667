#include <stdio.h>
#include <string.h>

struct Passenger
{
    int bookingID;
    char name[50];
    int age;
    int flightNo;
    int active;
};

struct Passenger p[100];

int count = 0;
int nextID = 1001;

void viewFlights()
{
    printf("\n----- AVAILABLE FLIGHTS -----\n");
    printf("101 - Hyderabad to Delhi   Rs.5000\n");
    printf("102 - Hyderabad to Mumbai  Rs.4000\n");
    printf("103 - Hyderabad to Chennai Rs.3500\n");
    printf("104 - Hyderabad to Bangalore Rs.3000\n");
}

void bookTicket()
{
    if (count >= 100)
    {
        printf("\nBooking limit reached!\n");
        return;
    }

    printf("\nEnter Passenger Name: ");
    scanf(" %49[^\n]", p[count].name);

    printf("Enter Passenger Age: ");
    scanf("%d", &p[count].age);

    viewFlights();

    printf("\nEnter Flight Number: ");
    scanf("%d", &p[count].flightNo);

    if (p[count].flightNo < 101 ||
        p[count].flightNo > 104)
    {
        printf("\nInvalid Flight Number!\n");
        return;
    }

    p[count].bookingID = nextID++;
    p[count].active = 1;

    printf("\nTicket Booked Successfully!\n");
    printf("Booking ID: %d\n", p[count].bookingID);

    count++;
}

void checkReservation()
{
    int id, found = 0;

    printf("\nEnter Booking ID: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++)
    {
        if (p[i].bookingID == id && p[i].active == 1)
        {
            printf("\n----- RESERVATION DETAILS -----\n");
            printf("Passenger Name: %s\n", p[i].name);
            printf("Age: %d\n", p[i].age);
            printf("Flight Number: %d\n", p[i].flightNo);
            printf("Booking ID: %d\n", p[i].bookingID);

            found = 1;
            break;
        }
    }

    if (!found)
        printf("\nReservation Not Found!\n");
}

void cancelTicket()
{
    int id, found = 0;

    printf("\nEnter Booking ID to Cancel: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++)
    {
        if (p[i].bookingID == id && p[i].active == 1)
        {
            p[i].active = 0;
            printf("\nTicket Cancelled Successfully!\n");
            found = 1;
            break;
        }
    }

    if (!found)
        printf("\nBooking ID Not Found!\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n================================\n");
        printf("   AIRLINE RESERVATION SYSTEM\n");
        printf("================================\n");
        printf("1. View Flights\n");
        printf("2. Book Ticket\n");
        printf("3. Check Reservation\n");
        printf("4. Cancel Ticket\n");
        printf("5. Exit\n");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                viewFlights();
                break;

            case 2:
                bookTicket();
                break;

            case 3:
                checkReservation();
                break;

            case 4:
                cancelTicket();
                break;

            case 5:
                printf("\nThank You for Using Our System!\n");
                break;

            default:
                printf("\nInvalid Choice! Try Again.\n");
        }

    } while (choice != 5);

    return 0;
}
