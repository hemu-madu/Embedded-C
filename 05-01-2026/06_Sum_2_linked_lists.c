#include <stdio.h>
#include <stdlib.h>

struct StackNode {
    int digit;
    struct StackNode* nextNode;
};

struct StackNode* pushDigit(struct StackNode* stackTop, int value) {
    struct StackNode* newNode = malloc(sizeof(struct StackNode));
    newNode->digit = value;
    newNode->nextNode = stackTop;
    return newNode;
}

int popDigit(struct StackNode** stackTop) {
    int value = (*stackTop)->digit;
    struct StackNode* temporaryNode = *stackTop;
    *stackTop = (*stackTop)->nextNode;
    free(temporaryNode);
    return value;
}

int main() {
    struct StackNode* firstNumberStack = NULL;
    struct StackNode* secondNumberStack = NULL;
    struct StackNode* resultStack = NULL;

    firstNumberStack = pushDigit(firstNumberStack, 2);
    firstNumberStack = pushDigit(firstNumberStack, 4);

    secondNumberStack = pushDigit(secondNumberStack, 5);
    secondNumberStack = pushDigit(secondNumberStack, 6);

    int carryValue = 0;

    while (firstNumberStack || secondNumberStack || carryValue) {
        int digitSum = carryValue;

        if (firstNumberStack)
            digitSum += popDigit(&firstNumberStack);

        if (secondNumberStack)
            digitSum += popDigit(&secondNumberStack);

        resultStack = pushDigit(resultStack, digitSum % 10);
        carryValue = digitSum / 10;
    }

    while (resultStack)
        printf("%d ", popDigit(&resultStack));

    return 0;
}