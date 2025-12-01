#include <stdio.h>

int main() {
    int n, i;
    
    printf("Enter number of processes: ");
    scanf("%d", &n);

    int burst[n], waiting[n], turnaround[n];

    printf("Enter Burst Time for each process:\n");
    for (i = 0; i < n; i++) {
        printf("P%d Burst Time: ", i+1);
        scanf("%d", &burst[i]);
    }

    waiting[0] = 0;

    for (i = 1; i < n; i++) {
        waiting[i] = waiting[i-1] + burst[i-1];
    }

    for (i = 0; i < n; i++) {
        turnaround[i] = waiting[i] + burst[i];
    }
    printf("\n--- FCFS CPU Scheduling ---\n");
    printf("Process\tBurst\tWaiting\tTurnaround\n");
    for (i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\n", i+1, burst[i], waiting[i], turnaround[i]);
    }
    float avgWT = 0, avgTAT = 0;
    for (i = 0; i < n; i++) {
        avgWT += waiting[i];
        avgTAT += turnaround[i];
    }

    printf("\nAverage Waiting Time = %.2f", avgWT / n);
    printf("\nAverage Turnaround Time = %.2f\n", avgTAT / n);

    return 0;
}

