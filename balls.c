//Take 16 balls of 4 colors out of 12 total colors and arrange them such that the ball with the same color are adjacent with the order of the balls, with the ordr of the colors according to the input. All the red balls come first, then all blue and so on. The color with the least swaps is the winner

#include <stdio.h>
#include <stdlib.h>

int main() {
    int arr[16];
    int colors_present[4];
    int color_order[4];
    int rank[13]; // Rank of each of the 12 colors (1 to 12)
    int swap_count[13] = {0};
    int present_flags[13] = {0};
    
    printf("Enter the colors of the 16 balls (integers 1 to 12):\n");
    for (int i = 0; i < 16; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
        if (arr[i] < 1 || arr[i] > 12) {
            printf("Color must be between 1 and 12.\n");
            return 1;
        }
        present_flags[arr[i]] = 1;
    }
    
    // Determine the unique colors present
    int unique_count = 0;
    for (int i = 1; i <= 12; i++) {
        if (present_flags[i]) {
            if (unique_count < 4) {
                colors_present[unique_count++] = i;
            } else {
                // If more than 4 colors are entered, we still count them, but the comment says exactly 4 colors.
                unique_count++;
            }
        }
    }
    
    printf("\nUnique colors present: ");
    for (int i = 0; i < (unique_count < 4 ? unique_count : 4); i++) {
        printf("%d ", colors_present[i]);
    }
    printf("\n");
    
    printf("\nEnter the target order for these 4 colors:\n");
    for (int i = 0; i < 4; i++) {
        if (scanf("%d", &color_order[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
        // Assign rank: lower rank means it comes earlier
        rank[color_order[i]] = i;
    }
    
    // Sort the balls using Bubble Sort (adjacent swaps) and record swaps
    for (int i = 0; i < 16 - 1; i++) {
        for (int j = 0; j < 16 - i - 1; j++) {
            if (rank[arr[j]] > rank[arr[j+1]]) {
                // Swap arr[j] and arr[j+1]
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                
                // Both colors participate in the swap
                swap_count[arr[j]]++;
                swap_count[arr[j+1]]++;
            }
        }
    }
    
    printf("\nSorted balls arrangement:\n");
    for (int i = 0; i < 16; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    printf("\nSwap count for each color:\n");
    for (int i = 0; i < 4; i++) {
        int color = color_order[i];
        printf("Color %d: %d swaps\n", color, swap_count[color]);
    }
    
    // Find the color with the minimum swaps among the 4 colors
    int min_swaps = swap_count[color_order[0]];
    int winner = color_order[0];
    for (int i = 1; i < 4; i++) {
        int color = color_order[i];
        if (swap_count[color] < min_swaps) {
            min_swaps = swap_count[color];
            winner = color;
        }
    }
    
    printf("\nWinner color with the least swaps: Color %d (with %d swaps)\n", winner, min_swaps);
    
    return 0;
}