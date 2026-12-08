# CIS-165 Lab 10: Lottery Simulation with Arrays and Loops

**Course section:** CIS-165-W198  
**Program:** `lottery.cpp`

## Plan

**Plan draft — read this and rewrite it in your own words before submitting.**

The program starts with two integer arrays, `winningDigits` and `player`, each holding five digits. It seeds the random-number generator one time and uses a loop with `rand() % 10` to fill the winning array with digits from 0 through 9. A second loop asks the player for five digits and stores them in the player array. A third loop compares the values at the same index in both arrays and increases `matchCount` when they are equal. The program then prints both arrays and the total number of matching positions.

## Compile and run

Open Terminal in the folder containing `lottery.cpp` and run:

```bash
g++ -std=c++17 -Wall -Wextra lottery.cpp -o lottery
./lottery
```

Enter five integers from 0 through 9 when prompted. This program assumes the five entries are valid, as allowed by the assignment.

## Test records

The fixed winning arrays below were used only in temporary test copies. The comparison loop was left unchanged. Each test was compiled with C++17 and run with the listed player digits.

| Test and starting data | Expected result | Actual output | Result |
|---|---:|---|---|
| Fixed winning `[7, 4, 9, 1, 3]`; player `[4, 2, 9, 7, 3]` | 2 matches | Winning: `7 4 9 1 3`; Player: `4 2 9 7 3`; Matching positions: `2` | Match |
| Fixed winning `[7, 4, 9, 1, 3]`; player `[7, 4, 9, 1, 3]` | 5 matches | Winning: `7 4 9 1 3`; Player: `7 4 9 1 3`; Matching positions: `5` | Match |
| Fixed winning `[7, 4, 9, 1, 3]`; player `[0, 0, 0, 0, 0]` | 0 matches | Winning: `7 4 9 1 3`; Player: `0 0 0 0 0`; Matching positions: `0` | Match |
| Fixed winning `[1, 1, 2, 2, 3]`; player `[1, 2, 2, 3, 3]` | 3 matches | Winning: `1 1 2 2 3`; Player: `1 2 2 3 3`; Matching positions: `3` | Match |
| **Additional:** fixed winning `[0, 5, 2, 8, 4]`; player `[0, 1, 2, 3, 4]` | 3 matches: positions 0, 2, and 4 are equal | Winning: `0 5 2 8 4`; Player: `0 1 2 3 4`; Matching positions: `3` | Match |

### Final random-generation run

The final `lottery.cpp` was restored to random generation, then compiled and run with the same C++17 command shown above. The player entered `1, 2, 3, 4, 5`.

- Winning digits printed: `[8, 7, 8, 8, 8]`
- Player digits printed: `[1, 2, 3, 4, 5]`
- Expected count after checking corresponding positions: **0**
- Actual output: **Matching positions: 0**
- Range check: every generated winning digit (8, 7, 8, 8, and 8) is between 0 and 9.
- Result: **Match**

The final source was compiled again after restoring random generation. The compile completed without warnings or errors. The fixed winning values were used only in temporary test copies; the final `lottery.cpp` uses `srand()` once and generates every winning digit with `rand() % 10`.

## Explanation questions

**1. How does the random expression keep every digit between 0 and 9?**  
`rand()` returns a nonnegative integer. The remainder after dividing that integer by 10 (`rand() % 10`) can only be 0 through 9, so each stored digit is in the required range.

**2. Why does a matching digit in another position not count?**  
The comparison uses the same array index for both arrays. For example, `winningDigits[0]` is compared only with `player[0]`. A digit found at a different index is not compared as a match.

**3. Trace the count through the example arrays.**  
For winning digits `[7, 4, 9, 1, 3]` and player digits `[4, 2, 9, 7, 3]`, index 0 does not match, index 1 does not match, index 2 matches, index 3 does not match, and index 4 matches. The count goes from 0 to 1 at index 2 and from 1 to 2 at index 4. The final count is 2.

**4. Why do array loops stop before `SIZE`, and what did your fixed tests establish?**  
The array has five elements, with valid indexes 0 through 4. The loop condition `i < SIZE` stops when `i` reaches 5, before trying to access an invalid index. The fixed tests checked no matches, all five matches, partial matches, and repeated digits. They showed that only equal digits in the same positions increase the count.

