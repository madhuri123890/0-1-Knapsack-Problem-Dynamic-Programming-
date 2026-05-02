# 0/1 Knapsack Problem (Dynamic Programming)

## Description
This project solves the 0/1 Knapsack problem using Dynamic Programming. It finds the maximum value that can be obtained without exceeding the capacity.

## Features
- User input for weights and values
- DP-based optimal solution
- Displays selected items

## How to Run
1. Compile: g++ knapsack.cpp -o knapsack
2. Run: ./knapsack

## Problem Statement
Given weights and values of items, determine the maximum value that can be carried in a knapsack of fixed capacity.

## Algorithm Used
Dynamic Programming is used to solve overlapping subproblems efficiently.

## Example
Input:
3
10 20 30
60 100 120
50

Output:
Maximum value: 220
Selected items: 2 1