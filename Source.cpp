#include <iostream>
#include <vector>
using namespace std;

// Function prototypes
int findLowestPrimeFactor(int num);
vector<int> getPrimeFactors(int num);

int main()
{
    int num;

    // Prompt user for input
    cout << "Enter an integer: ";
    cin >> num;

    // Get prime factors
    vector<int> factors = getPrimeFactors(num);

    // Display results
    cout << "Prime factors: ";
    for (int i = 0; i < factors.size(); i++)
    {
        cout << factors[i] << " ";
    }
    cout << endl;

    return 0;
}

// Finds the smallest factor 
int findLowestPrimeFactor(int num)
{
    for (int i = 2; i < num; i++)
    {
        if (num % i == 0)
        {
            return i;
        }
    }
    return 0;
}

   // Returns a vector containing all prime factors
vector<int> getPrimeFactors(int num)
{
    vector<int> factors;

    int factor = findLowestPrimeFactor(num);

    // Base case: num is prime
    if (factor == 0)
    {
        factors.push_back(num);
        return factors;
    }

    // Recursive case
    factors.push_back(factor);

    vector<int> remaining = getPrimeFactors(num / factor);

    factors.insert(factors.end(), remaining.begin(), remaining.end());

    return factors;
}