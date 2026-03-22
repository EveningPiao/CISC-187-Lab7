People don't need to pre-allocate a specific amount of memory or perform expensive "resize and copy" operations when the stack grows.
Both operations are O(1). We add and remove from the top pointer, we never have to iterate through the list to find an element. 
This creates a memory leak. In long-running applications, this can consume all available RAM and cause the system to crash.
Array-Based：time complexity is O(1), making it ideal when performance and low memory footprint are the top priorities.
Linked List-based: it updates dynamically without the need for pre-allocation or expensive resizing operations. Every push and pop is a guaranteed O(1) operation.