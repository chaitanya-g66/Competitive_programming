/*
 * @lc app=leetcode id=1 lang=c
 *
 * [1] Two Sum
 */

// @lc code=start
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

    
#include <stdio.h>
#include <stdlib.h>

// Hash table size (prime number larger than max constraints of 10^4)
#define TABLE_SIZE 20011

typedef struct Node {
    int key;
    int val;
    struct Node* next;
} Node;

// Hash function handling negative numbers
int hash(int key) {
    int r = key % TABLE_SIZE;
    return r < 0 ? r + TABLE_SIZE : r;
}

// Insert key-value pair into the hash table
void insert(Node** table, int key, int val) {
    int idx = hash(key);
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->key = key;
    newNode->val = val;
    newNode->next = table[idx];
    table[idx] = newNode;
}

// Search for a key; returns index if found, -1 otherwise
int search(Node** table, int key) {
    int idx = hash(key);
    Node* curr = table[idx];
    while (curr != NULL) {
        if (curr->key == key) {
            return curr->val;
        }
        curr = curr->next;
    }
    return -1;
}

// Free allocated memory
void freeTable(Node** table) {
    for (int i = 0; i < TABLE_SIZE; i++) {
        Node* curr = table[i];
        while (curr != NULL) {
            Node* temp = curr;
            curr = curr->next;
            free(temp);
        }
    }
}

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    Node* table[TABLE_SIZE] = {NULL};
    int* result = (int*)malloc(2 * sizeof(int));
    *returnSize = 2;

    for (int i = 0; i < numsSize; i++) {
        int complement = target - nums[i];
        int foundIdx = search(table, complement);
        
        if (foundIdx != -1) {
            result[0] = foundIdx;
            result[1] = i;
            freeTable(table);
            return result;
        }
        insert(table, nums[i], i);
    }

    freeTable(table);
    *returnSize = 0;
    return NULL;
}
