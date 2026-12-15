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
## Why a singly linked list
Faults are added and removed often, so the size keeps changing. A linked list grows with dynamic memory and inserts by changing only two links, while an array would shift elements.

## SDG 7 link
The most urgent fault is always the head node, so repairs happen sooner and less electricity is wasted.
