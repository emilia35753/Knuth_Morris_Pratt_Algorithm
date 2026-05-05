# Knuth-Morris-Pratt (KMP) String Matching

A C++ implementation of the Knuth-Morris-Pratt algorithm, an efficient string-searching method that finds occurrences of a "pattern" within a "text." This implementation avoids redundant comparisons by pre-calculating a prefix table (Pi table).

## How it works

The KMP algorithm improves upon the naive search approach. When a mismatch occurs, the algorithm uses the Pi Table to determine where the next match could potentially begin, allowing it to skip characters that have already been partially matched.

Key Components:
- Prefix & Suffix Analysis: Functions to identify the longest proper prefix of the pattern that is also a suffix of the pattern.
- Pi Table ($\pi$): An array that stores the length of the longest prefix-suffix match for each substring of the pattern.
- Efficient Search: The search function uses the Pi table to shift the pattern across the text in $O(n + m)$ time complexity.

## Code Structure
- preffix() / suffix(): Helper functions to extract substrings for comparison.
- find_condition(): Logic to find the maximum matching prefix and suffix lengths.
- fill_Out_Pi(): Populates the Pi table based on the provided pattern.
- search_in_text(): The core engine that traverses the text and reports the starting index of matches.

## Example output

With the default strings provided in the code:
- Text: bacbababaababababcab
- Pattern: ababababca

The program will output the generated Pi table and the index where the pattern begins.

```
Pi table: 0 0 1 2 3 4 5 6 7 2 
Pattern found, index: 9, pattern: a b a b a b a b c a
```
