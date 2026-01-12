#include <stdio.h>

int main()
{
    int vote;
    int countA = 0, countB = 0, countC = 0;

    printf("Mini Voting System\n");
    printf("1 = Vote for A\n");
    printf("2 = Vote for B\n");
    printf("3 = Vote for C\n");
    printf("0 = Stop Voting\n");

    do
    {
        printf("\nEnter your vote: ");
        scanf("%d", &vote);

        if(vote == 1)
            countA++;
        else if(vote == 2)
            countB++;
        else if(vote == 3)
            countC++;
        else if(vote == 0)
            printf("Voting ended.\n");
        else
            printf("Invalid vote! Try again.\n");

    } while(vote != 0);

    printf("\n--- Voting Result ---\n");
    printf("Candidate A = %d votes\n", countA);
    printf("Candidate B = %d votes\n", countB);
    printf("Candidate C = %d votes\n", countC);

    if(countA > countB && countA > countC)
        printf("Winner is Candidate A\n");
    else if(countB > countA && countB > countC)
        printf("Winner is Candidate B\n");
    else if (countC > countA && countC > countB)
        printf("Winner is Candidate C\n");
    else
        printf("It's a tie!\n");

    return 0;
}
