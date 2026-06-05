//File Name: main.cpp
//Author: Kenneth Yeung
//E-Mail Address: kyeung7@go.pasadena.edu
//Assignment: Assignment 14 Chapter 8 Programming Project 8
//Description: Program that sorts vector from the smallest to the largest number
//Last Changed: April 20, 2023
#include <iostream>
#include <vector>

using namespace std;

void fillVector(vector<int>& v);
// Function that asks user to fill the vector
// I: List of positive integers
// O: None

void sortVector(vector<int>& v);
// Function that sorts vector from the smallest number to the largest number
// I: Vector
// O: None

void swapValues(int &v1, int &v2);
// Function that swaps integer values
// I: 2 values
// O: None

int indexOfSmallest(const vector<int>& v, int startIndex);
// Function that finds the index of the smallest number in vector
// I: vector
// O: Returns index of the smallest number

int main()
{
    vector<int> vector;
    char ans;
    // Do-while to ask user if they want to repeat
    do
    {
        fillVector(vector);
        sortVector(vector);

        cout << "In sorted order the numbers are:" << endl;
        for (int i = 0; i < vector.size(); i++)
        {
            cout << vector[i] << " ";
        }
        cout << endl;
        cout << "Would you like to repeat program? (y/n): " << endl;
        cin >> ans;
        cin.ignore(); // Clear input stream
    } while (ans == 'y' || ans == 'Y');
    return 0;
}

// Function that asks user to fill the vector
void fillVector(vector<int>& v)
{
    int input;
    cout << "Enter a list of non-negative integers. "
         << "Place a negative integer at the end." << endl;
    cin >> input;
    while (input >= 0)
    {
        v.push_back(input);
        cin >> input;
    }
}

// Function that sorts vector from the smallest number to the largest number
void sortVector(vector<int>& v)
{
    int indexOfNextSmallest;
    for (int i = 0; i < v.size() - 1; i++)
    {
        indexOfNextSmallest = indexOfSmallest(v, i);
        swapValues(v[i], v[indexOfNextSmallest]);
    }
}

// Function that swaps integer values
void swapValues(int& v1, int& v2)
{
    int temp;
    temp = v1;
    v1 = v2;
    v2 = temp;
}

// Function that finds the index of the smallest number in vector
int indexOfSmallest(const vector<int>& v, int startIndex)
{
    int min = v[startIndex];
    int indexOfMin = startIndex;
    for (int i = startIndex + 1; i < v.size(); i++)
    {
        if (v[i] < min) // If number is less than min, set min as the number
        {
        min = v[i];
        indexOfMin = i;
        }
    }
    return indexOfMin;
}

/*
Enter a list of non-negative integers. Place a negative integer at the end.
5 5 5 5 5 1 2 0 9 4 -5

In sorted order the numbers are:
0 1 2 4 5 5 5 5 5 9
Would you like to repeat program? (y/n):
n
*/
