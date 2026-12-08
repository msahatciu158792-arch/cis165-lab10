**Tools:** I used ChatGPT to help interpret the Lab 10 requirements, draft a plan, review the C++ array-and-loop structure, and prepare test cases. 
I used a C++17 compiler to compile and run the program. ChatGPT did not supply the test results; the results below came from running the program.
I honestly enjoy running the program because that is when I feel that I did something right or wrong.

**One decision:** I kept the required `winningDigits` and `player` arrays and used separate loops to generate the winning digits, read the player's digits
and compare matching positions. 
I used `rand() % 10` because the remainder is always between 0 and 9. 
I seeded the random-number generator once before the generation loop. I did not keep any fixed winning sequence in the final source; 
fixed values were used only in temporary copies for testing.

**A specific check:** With the fixed winning array `[1, 1, 2, 2, 3]` and player array `[1, 2, 2, 3, 3]`, the expected count was 3 because indexes 0, 2, and 4 matched. 
The program printed 3. The final random run printed winning digits `[8, 7, 8, 8, 8]` and player digits `[1, 2, 3, 4, 5]`; checking each position gave 0 matches which agreed with the program.

**Learning:** I can now explain that the comparison loop checks corresponding indexes rather than searching the other array. 
One thing I still need to practice is tracing array indexes and loop counters without looking at the program's output. 
I will revise this reflection so the learning statements accurately describe what I understand and what I need to practice.
