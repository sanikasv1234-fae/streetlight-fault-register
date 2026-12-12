# Street-light Fault Register

Module 3: Linked Lists | CO3 | SDG 7

A singly linked list stores faulty street lights sorted by repair deadline.
The head node is always the most urgent fault.

## Complexity Analysis

| Operation | Time | Space |
|---|---|---|
| Insert in sorted order | O(n) | O(1) |
| Delete all resolved | O(n) | O(1) |
| Access most urgent fault | O(1) | O(1) |

Insert is O(n) because in the worst case the whole chain is traversed.
