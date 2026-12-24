// • Time Complexity: Tracks how the number of basic operations grows as the input size (N) grows. It does not measure actual seconds, because execution time changes based on processor hardware.
// • Space Complexity: Tracks how the total memory allocated grows as the input size (N) grows.
// Total space is input space and auxillary space
 /*Auxiliary space is the temporary or extra memory space used by an algorithm to solve a problem, 
 excluding the space taken up by the initial input data.*/
//  O(1) — Constant: Execution time/memory remains the same regardless of data size.
//  Examples: Accessing an array index, basic arithmetic, swapping two variables.
// (O(log N)) — Logarithmic: Input size is halved at every step. Extremely fast.
//  Examples: Binary Search.
// O(N) — Linear: Grows proportionally to the input size.
//  Examples: A single loop through an array, copying an array.
// (O(N log N)) — Linearithmic: Usually the result of dividing a problem into halves and processing each half linearly.
//  Examples: Efficient sorting algorithms like std::sort (IntroSort), Merge Sort, Quick Sort.
// O(N²) — Quadratic: Grows quadratically with the input. Bad for large datasets.
//  Examples: Nested loops (like Bubble Sort or checking every pair in an array).
// (O(2^N)) — Exponential: Growth doubles with each addition to the input. Terribly slow.
//  Examples: Naive recursive Fibonacci.

// O(1) constant graph is linear.
// sum of firs n numbers. OR printing first element of array at index 0.
/* int n;
cin>>n;
int ans = n*(n+1)/2;
Input size se formula mai kuch change nahi hoga
for small as well as for large value of n, only single operation will take place.*/
// Inki average time complexity O(1)aati hai, inhe ammotized kehte hai
// O(K) = O(1); 

//O(N)
