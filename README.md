*This project has been created as part of the 42 curriculum by msbayihi.*

# Push_swap

## Description
Push_swap is a 42 curriculum project whose goal is to sort a stack of integers using a limited set of operations and produce the smallest possible number of instructions. The program takes integers as arguments, stores them in stack A, and sorts them in ascending order using stack B.

 - Stack is a linear data structure that follows the Last In, First Out (LIFO) principle.
 - Elements are added and removed only from the top of the stack.
 - The main operations of a stack are push (add an element), pop (remove the top element).
this is examppel look this page ->>  http://pascal.ortiz.free.fr/contents/tkinter/projets_tkinter/hanoi/hanoi.html  (hanoi algorithme)

## Instructions
Compile the mandatory part with:
make

Compile the bonus with:
make bonus

Run the program:
./push_swap 4 2 9 1

Test with random numbers:
MOUSSA=$(shuf -i 1-1000 -n 500)
./push_swap $MOUSSA | wc -l

For the bonus checker:
./checker 4 2 9 1
The checker reads instructions from standard input and campir the input and pratice him on a stack a and check stack is sorted we write (OK!) and if not just write (KO!)

## Algorithm
This project uses a chunk-based sorting algorithm with indexing. All numbers are first indexed from 0 to n - 1 to simplify comparisons and avoid overflow. The algorithm divides the input into chunks (15 for 100 numbers or less, and 30 for more than 100 numbers). Elements are pushed from stack A to stack B chunk by chunk. Smaller indexes are rotated toward the bottom of stack B, while larger ones stay near the top. Then, elements are pushed back from stack B to stack A by always bringing the maximum index to the top, resulting in a sorted stack.

## Data Structures
Stacks are implemented using doubly linked lists. Each node contains a value, an index, and pointers to the next and previous nodes. Each stack keeps track of its top, bottom, and size. This structure allows efficient push, pop, and rotation operations.

## Performance
Average results:
- 100 numbers: around 623 operations
- 500 numbers: around 5300 operations  
These results meet the requirements for maximum project validation.

## Resources
Resources used include the official 42 subject, the following video:
https://youtu.be/OaG81sDEpVk  
https://medium.com/@jagadeesan.ganesh/understanding-chunking-algorithms-and-overlapping-techniques-in-natural-language-processing-df7b2c7183b2
https://push.eliotlucas.ch/
https://medium.com/@julien-ctx/push-swap-an-easy-and-efficient-algorithm-to-sort-numbers-4b7049c2639a

AI was used only to understand the chunk algorithm concept, practice on small examples, and help with debugging ideas. All final code and decisions were written and tested manually with friend in campus.
