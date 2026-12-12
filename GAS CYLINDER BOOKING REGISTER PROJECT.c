#include <stdio.h>
#include <string.h>

#define MAX 50

int main(void)
{
    int serialNo[MAX];
    char consumerName[MAX][50];
    char consumerNumber[MAX][20];
    char bookingDate[MAX][15];
    char status[MAX][15];

    int count = 0;
    int choice, i, sno, found, duplicate;

    while (1)
    {
        printf("\n========================================\n");
        printf("      GAS CYLINDER BOOKING REGISTER\n");
        printf("========================================\n");

        printf("1. Add Booking\n");
        printf("2. View All Bookings\n");
        printf("3. Search Booking by S.No.\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            // FUNCTIONALITY 1: ADD BOOKING

            case 1:

                if (count >= MAX)
                {
                    printf("Booking array is full.\n");
                }
                else
                {
                    printf("Enter consumer name: ");
                    scanf(" %49[^\n]", consumerName[count]);

                    printf("Enter consumer number: ");
                    scanf("%19s", consumerNumber[count]);

                    duplicate = 0;

                    // Check for duplicate pending booking

                    for (i = 0; i < count; i++)
                    {
                        if (strcmp(consumerNumber[i],
                                   consumerNumber[count]) == 0 &&
                            strcmp(status[i], "Pending") == 0)
                        {
                            duplicate = 1;
                            break;
                        }
                    }

                    if (duplicate == 1)
                    {
                        printf("Booking rejected!\n");
                        printf("A pending booking already exists "
                               "for this consumer number.\n");
                    }
                    else
                    {
                        printf("Enter booking date: ");
                        scanf("%14s", bookingDate[count]);

                        serialNo[count] = count + 1;

                        strcpy(status[count], "Pending");

                        printf("Booking added successfully!\n");
                        printf("Serial Number: %d\n",
                               serialNo[count]);

                        count++;
                    }
                }

                break;


            // FUNCTIONALITY 2: VIEW ALL BOOKINGS

            case 2:

                if (count == 0)
                {
                    printf("No bookings available.\n");
                }
                else
                {
                    printf("\n%-8s %-20s %-18s %-15s %-12s\n",
                           "S.No.",
                           "Consumer Name",
                           "Consumer Number",
                           "Booking Date",
                           "Status");

                    printf("--------------------------------------------------------------------------\n");

                    for (i = 0; i < count; i++)
                    {
                        printf("%-8d %-20s %-18s %-15s %-12s\n",
                               serialNo[i],
                               consumerName[i],
                               consumerNumber[i],
                               bookingDate[i],
                               status[i]);
                    }
                }

                break;


            // FUNCTIONALITY 3: SEARCH BOOKING

            case 3:

                printf("Enter S.No. to search: ");
                scanf("%d", &sno);

                found = 0;

                for (i = 0; i < count; i++)
                {
                    if (sno == serialNo[i])
                    {
                        printf("\nBooking found!\n");

                        printf("S.No.: %d\n", serialNo[i]);
                        printf("Consumer Name: %s\n",
                               consumerName[i]);
                        printf("Consumer Number: %s\n",
                               consumerNumber[i]);
                        printf("Booking Date: %s\n",
                               bookingDate[i]);
                        printf("Status: %s\n", status[i]);

                        found = 1;
                        break;
                    }
                }

                if (found == 0)
                {
                    printf("Booking not found.\n");
                }

                break;


            // EXIT

            case 4:

                printf("Exiting program. Thank you!\n");
                return 0;


            default:

                printf("Invalid choice. Please choose 1 to 4.\n");
        }
    }

    return 0;
}