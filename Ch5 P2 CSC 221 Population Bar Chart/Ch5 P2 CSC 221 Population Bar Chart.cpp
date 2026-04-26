// Ch5 P2 CSC 221 Population Bar Chart.cpp : This file contains the 'main' function. Program execution begins and ends there.
/*
Program File Name: "Ch5 P2 CSC 221 Population Bar Chart"
Programmer: Brendan Livingstone
Date: April 2026
Requirements: Write a program that produces a bar chart based on input data
*/

#include <iostream>
#include <fstream>
#include <string>

int main()
{

    int pop1, pop2, pop3, pop4, pop5, pop6;
    std::string spop1, spop2, spop3, spop4, spop5, spop6;

    std::ifstream inputFile;
    inputFile.open("C:\\Users\\Brendan\\Downloads\\People-1.txt");

    inputFile >> pop1;
    inputFile >> pop2;
    inputFile >> pop3;
    inputFile >> pop4;
    inputFile >> pop5;
    inputFile >> pop6;

    for (int i = 0; i < pop1 / 1000; i++) {
        spop1 += "*";
    }
    for (int i = 0; i < pop2 / 1000; i++) {
        spop2 += "*";
    }
    for (int i = 0; i < pop3 / 1000; i++) {
        spop3 += "*";
    }
    for (int i = 0; i < pop4 / 1000; i++) {
        spop4 += "*";
    }
    for (int i = 0; i < pop5 / 1000; i++) {
        spop5 += "*";
    }
    for (int i = 0; i < pop6 / 1000; i++) {
        spop6 += "*";
    }



    std::cout << "Prairieville Population Growth\n" << "(Each * represents 1,000 People)\n";
    std::cout << "1900 " << spop1;
    std::cout << "\n1920 " << spop2;
    std::cout << "\n1940 " << spop3;
    std::cout << "\n1960 " << spop4;
    std::cout << "\n1980 " << spop5;
    std::cout << "\n2000 " << spop6;

}


