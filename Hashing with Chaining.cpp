#include <bits/stdc++.h>
using namespace std;

struct Hash
{
    int BUCKET; // No. of buckets

    // Vector of vectors to store the chains
    vector<vector<int>> table;

    // Inserts a key into hash table
    void insertItem(int key)
    {
        int index = hashFunction(key);
        
        table[index].push_back(key);
    }

    // Hash function to map values to key
    int hashFunction(int x)
    {
        return (x % BUCKET);
    }

    void displayHash();

    // Constructor to initialize bucket count and table
    Hash(int b)
    {
        this->BUCKET = b;

        table.resize(BUCKET);
    }
};

// Function to display the hash table
void Hash::displayHash()
{
    for (int i = 0; i < BUCKET; i++)
    {
        cout << i;

        for (int x : table[i])
        {
            cout << "-->" << x;
        }

        cout << endl;
    }
}

// Driver program
int main()
{
    // Vector that contains keys to be mapped
    vector<int> a = {15, 11, 27, 8, 12};

    // Insert the keys into the hash table
    Hash h(7); // 7 is the number of buckets 

    for (int key : a)
        h.insertItem(key);

    // Display the hash table
    h.displayHash();

    return 0;
}