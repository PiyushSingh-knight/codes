#include <iostream>
#include <cstdlib>   // For rand() and srand()
#include <ctime>     // For time()
#include<random>

using namespace std;

int main() {
    // srand(time(0)); // Seed with current time
    // for(int i=0;i<5;i++){
    //     int randomNumber = rand(); // Generates random integer
    //     cout << "Random Number: " << randomNumber << endl;

    //     // Random number in range [0, 99]
    //     int randomInRange = rand() % 100; // 0 to 99
    //     cout << "Random Number between 0 and 99: " << randomInRange << endl;
    // }
    int lower = 10;
    int upper = 50;

    // Random engine seeded with random_device
    random_device rd;              // Non-deterministic random number generator
    mt19937 gen(rd());             // Mersenne Twister engine seeded with rd
    uniform_int_distribution<> distr(lower, upper);  // Range: lower to upper (inclusive)

    // Generate and print random number
    cout << "Random number between " << lower << " and " << upper << " : " << distr(gen) << endl;
    return 0;
}

