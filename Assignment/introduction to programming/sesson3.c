//(1)Declare variables for a productName (as a string), price (float), and rating (double). 
#include <stdio.h>

void main()
{
    char productName[] = "Wireless Earbuds";
    float price = 2499.99;
    double rating = 4.6;

    printf("Data Type: String, Value: %s\n", productName);
    printf("Data Type: Float, Value: %.2f\n", price);
    printf("Data Type: Double, Value: %.1lf\n", rating);

/*(2)Create a constant variable to store the GST rate (for example, 18%) 
 and use it to calculate the final price of a Zomato order with a given base price.*/
    const float GST_RATE = 0.18;   // 18% GST (constant)
    float basePrice = 500.0;
    float finalPrice;

    finalPrice = basePrice + (basePrice * GST_RATE);

    printf("Base Price = %.2f\n", basePrice);
    printf("GST Rate = %.0f%%\n", GST_RATE * 100);
    printf("Final Price = %.2f\n", finalPrice);

/*(3)Write a program that stores your favorite Spotify playlist's name (string),
     total number of songs (int), and average song duration in minutes (float). 
     Print all values in a single formatted sentence*/
    char playlistName[15] = "Chill Vibes";
    int totalSongs = 35;
    float averageDuration = 3.8;

    printf("My favorite Spotify playlist is %s.",  playlistName);
    printf("\nIt has %d songs with an average duration of %.1f minutes.\n",totalSongs, averageDuration);
/*(4) Identify and correct the invalid variable names from this list:
    1stPlayer, player_age, $score, total-marks, userName.
    
    ans: player_age,userName

    */
}