#include<stdio.h>
#include<stdlib.h>

void printwin(int x, int y, int arr[]){
    for(int i=x; i<=y; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main(){
    int n, winsize;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter the window size: ");
    scanf("%d", &winsize);

    printf("Enter the elements: ");
    int arr[n];
    for(int i=0; i<winsize; i++){
        scanf("%d", &arr[i]);
    }

    int count=1;
    int frontend=0, rearend=winsize-1;
    printf("The current sliding window is: \n");
    printwin(frontend, rearend, arr);

    int choice;
    while(count <= n){
        choice = rand() % 3; //randomly generating, 0 for ack, 1 for timeout, 2 for error

        if(choice == 0){// ack received
            printf("Acknowledgement received for packet %d\n", arr[frontend]);
            frontend++; //so, you push the frontend of the window forward
            //when choice is 0; there can be 2 cases
            if(count > n - winsize){ // the slided window is in the last part of the array
                // again 2 scenarios 
                if(frontend == n) { // all the packets have been acknowledged
                    printf("All packets have been acknowledged.\n");
                    break;
                }
                else{ // still  some are there, but the window is in the last part
                    printf("The current slide is: \n");
                    printwin(frontend, n-1, arr);
                    count++;
                }
            }

            else{ // the window is in starting or somewhere in the middle of the array
                rearend++; //forwarding the rear end of the window
                printf("Enter the next packet/element: ");
                scanf("%d", &arr[rearend]);

                printf("The current slide is: \n");
                printwin(frontend, rearend, arr);

                count++;
            }
        }

        else if(choice == 1){ // timeout occurred
            printf("Timeout occurred for packet %d\n", arr[frontend]);
            printf("The current slide is: \n");
            printwin(frontend, rearend, arr);
        }

        else{ // error occurred
            printf("Error occurred for packet %d\n", arr[frontend]);
            printf("The current slide is: \n");
            printwin(frontend, rearend, arr);
        }
    }

    return 0;
}