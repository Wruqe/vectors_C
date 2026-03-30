# Simple Vector in C

This project is a basic implementation of a vector (dynamic array) in C.

## What it does

The vector:
- stores integers in contiguous memory
- keeps track of how many items are currently stored
- grows automatically when it runs out of space

## Core ideas

The vector struct stores:

- `data` → pointer to the beginning of the array
- `size` → number of elements currently in use
- `capacity` → total number of elements the array can hold before resizing

Example:

```c
typedef struct {
    int *data;
    int size;
    int capacity;
} Vector;
