#include <stdio.h>

int maxScore(int* cardPoints, int cardPointsSize, int k) {

    int leftsum = 0;
    int rightsum = 0;
    int maxsum = 0;

    // Calculate the initial sum by taking k cards from the left
    for (int i = 0; i < k; i++) {
        leftsum += cardPoints[i];
    }

    maxsum = leftsum;

    // Start from the rightmost card
    int rindex = cardPointsSize - 1;

    // Gradually move cards from left selection to right selection
    for (int i = k - 1; i >= 0; i--) {

        // Remove one card from left
        leftsum -= cardPoints[i];

        // Add one card from right
        rightsum += cardPoints[rindex];

        rindex--;

        int currentsum = leftsum + rightsum;

        if (currentsum > maxsum) {
            maxsum = currentsum;
        }
    }

    return maxsum;
}


int main() {

    int t;

    printf("Enter the number of test cases: ");
    scanf("%d", &t);

    for (int test = 0; test < t; test++) {

        int cardPointsSize;
        int k;

        printf("\nTest Case %d\n", test + 1);

        printf("Enter the value of k: ");
        scanf("%d", &k);

        printf("Enter the cardPointsSize: ");
        scanf("%d", &cardPointsSize);

        int cardPoints[cardPointsSize];

        printf("Enter the cardPoints: ");

        for (int i = 0; i < cardPointsSize; i++) {
            scanf("%d", &cardPoints[i]);
        }

        int answer = maxScore(cardPoints, cardPointsSize, k);

        printf("Maximum Score = %d\n", answer);
    }

    return 0;
}