# cis165-lab9


I chose an array size of 9 and a random-value range of 0 to 16.
An array is populated by randomized values. To reverse the order of the array, I will store the number on the right side of the array in a temporary variable, assign the value from the left side to the spot on the right, and assign the value stored in the variable to the left side.

|Test / data|Expected result|Actual result|
|-|-|-|
|[1,4,9,16,9,7,4,9,11]|[11,9,4,7,9,16,9,4,1]|[11,9,4,7,9,16,9,4,1]|
|[1,2,3,4] with temporary SIZE 4|[4,3,2,1]; checks even length.|[4,3,2,1]|
|[5] with temporary SIZE 1|[5]; no swaps needed.|[5]|
|[11,30,26,11,-11]|[-11,11,26,30,11]|[-11,11,26,30,11]|
|Final random-populated array: [13,3,11,13,16,0,4,15,6]|Every position is the reverse of the recorded original array; final source uses rand() and swaps.|[6,15,4,0,16,13,11,3,13]|

After I restored the assigned values, I ran the final file.

I pair the left and right indices by specifying that for each index counting from the left, it should swap with the corresponding one from the right. The program counts from the left using an incrementing values[i]. It counts from the right by using values[SIZE-1-i] because that makes it proceed leftwards from the index that is 1 less than the size of the array. The loop stops at the middle value because it loops until SIZE/2.

The first two swaps in the nine-element example: The tempVar takes the value 11 from index 8, then index 8's value is set to 1 from index 0. Next, the 11 stored in the tempVar is assigned to index 0. The tempVar takes the value 9 from index 7, then the index 7's value is set to 4 from index 1. Finally, the 9 stored in the tempVar is assigned to index 1.

Changing the array is different from printing it backward, as changing the affects the arrangement of values stored within it, while just printing it backwards displays it differently without actually altering its contents.

I checked odd length, even length, and a single-element array by letting the loop continue until the halfway mark, calculated by dividing the array size by 2. When the length is even, it will loop until the index reached is half of the array's size. If the length is odd, the division yields a number with digits after the decimal point, which are discarded because it's a division between integers, and therefore the number is under the halfway point. If the array contains a single element, it does no swapping because the index will always be greater than the calculated half-size of 0.

A source file is run in OnlineGDB by clicking "Upload File" on the top-left of the screen and selecting the desired .cpp file.
