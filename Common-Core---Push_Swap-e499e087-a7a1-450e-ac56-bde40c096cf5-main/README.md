# Push_swap

*This activity has been created as part of the 42 curriculum by dnazeraj, pxhaferr*

## Description

Push_swap is a sorting algorithm project that challenges students to sort a stack of integers using a limited set of operations and two stacks (A and B). The goal is to sort the numbers in ascending order in stack A with the minimum number of operations possible.

This implementation features an adaptive sorting system that intelligently selects the most efficient algorithm based on the input characteristics. The project includes benchmarking capabilities to analyze performance and compare different sorting strategies.

### Available Operations
- `sa` / `sb` / `ss`: Swap the first two elements at the top of stack A / B / both
- `pa` / `pb`: Push the first element from one stack to another
- `ra` / `rb` / `rr`: Rotate stack A / B / both (shift up, first element becomes last)
- `rra` / `rrb` / `rrr`: Reverse rotate A / B / both (shift down, last element becomes first)

## Instructions

### Compilation

```bash
make
```

This will compile the project and create the `push_swap` executable.

### Execution

Basic usage:
```bash
./push_swap 3 2 1 5 4
```

With specific algorithm selection:
```bash
./push_swap --simple 3 2 1 5 4
./push_swap --medium 3 2 1 5 4
./push_swap --complex 3 2 1 5 4
./push_swap --adaptive 3 2 1 5 4  # Default
```

With benchmarking enabled:
```bash
./push_swap --bench 3 2 1 5 4
./push_swap --bench --adaptive 3 2 1 5 4
```

Reading from file:
```bash
# Create args.txt with numbers
echo "3 2 1 5 4" > args.txt
./push_swap
```

### Makefile Rules

- `make` or `make all`: Compile the project
- `make clean`: Remove object files
- `make fclean`: Remove object files and executable
- `make re`: Recompile from scratch

## Algorithm Selection and Justification

This project implements four distinct sorting strategies, each optimized for different input characteristics:

### 1. Simple Sort (O(n²))
**When used:** Disorder < 20% (nearly sorted data)

**Algorithm:** Optimized insertion sort
- Finds the minimum element in stack A
- Rotates it to the top using the shortest path (forward or reverse)
- Pushes it to stack B
- Repeats until A is empty
- Pushes everything back from B to A

**Justification:** For nearly sorted data, the overhead of complex algorithms outweighs their benefits. Simple insertion sort with optimized rotation (choosing between `ra` and `rra` based on position) provides excellent performance with minimal operations.

**Complexity:** O(n²) worst case, but approaches O(n) for nearly sorted data

### 2. Chunk Sort (O(n√n))
**When used:** 20% ≤ Disorder < 50% (moderately unsorted)

**Algorithm:** Square root chunking strategy
- Divides the sorted range into √n chunks
- Pushes elements to stack B in chunk order
- Optimally pushes elements back to A in sorted order
- Uses intelligent rotation to minimize operations

**Justification:** Chunk sort bridges the gap between simple and complex algorithms. By dividing the problem into √n chunks, it reduces the number of decisions while maintaining reasonable operation counts. This is ideal for moderately disordered data where radix sort would be overkill.

**Complexity:** O(n√n) - optimal for medium-sized, moderately unsorted inputs

### 3. Radix Sort (O(n log n))
**When used:** Disorder ≥ 50% (highly randomized data)

**Algorithm:** Bit-based radix sort
- Assigns index values (0 to n-1) to each element based on sorted position
- Sorts by examining each bit position from LSB to MSB
- For each bit, pushes elements with 0 in that position to B, rotates elements with 1
- Pushes everything back from B to A
- Repeats for all bit positions

**Justification:** Radix sort excels with completely randomized data because it doesn't rely on comparisons. By sorting bit-by-bit, it guarantees O(n log n) performance regardless of initial order. This makes it the most reliable choice for worst-case scenarios.

**Complexity:** O(n × number_of_bits) = O(n log n)

### 4. Adaptive Sort (Default)
**Algorithm:** Automatic selection based on disorder metric

The adaptive strategy calculates a "disorder coefficient" by measuring the percentage of inversions in the input:
- Compares every pair of elements
- Counts how many are out of order
- Disorder = inversions / total_pairs

Based on this metric:
- **disorder < 0.2** → Simple Sort (input is nearly sorted)
- **0.2 ≤ disorder < 0.5** → Chunk Sort (moderately disordered)
- **disorder ≥ 0.5** → Radix Sort (highly randomized)

**Justification:** Real-world data rarely fits a single pattern. The adaptive approach ensures optimal performance across all input types by selecting the algorithm best suited to the specific characteristics of the data. This flexibility makes it the most practical choice for general use.

## Features

### Benchmarking System
The `--bench` flag provides detailed performance metrics:
- Total operation count
- Breakdown by operation type (sa, sb, pa, pb, ra, rb, rra, rrb, etc.)
- Disorder coefficient of input
- Selected algorithm strategy
- Complexity class (O(n), O(n√n), O(n log n))

Example output:
```
[bench] disorder: 45.67%
[bench] strategy: Adaptive / O(n√n)
[bench] total_ops: 342
[bench] sa: 12 sb: 8 ss: 0 pa: 50 pb: 50
[bench] ra: 89 rb: 45 rr: 0 rra: 65 rrb: 23 rrr: 0
```

### Input Validation
- Checks for integer overflow
- Detects duplicate values
- Validates numeric format
- Handles both command-line arguments and file input

### Error Handling
- Prints "Error\n" to stderr for invalid input
- Returns appropriate exit codes
- Handles edge cases (empty input, single element, already sorted)

## Technical Choices

### Memory Management
- Dynamic stack allocation using linked lists
- Clean memory deallocation on exit
- No memory leaks (verified with valleaks/valgrind)

### Code Organization
- Modular file structure separating concerns
- Encapsulated benchmarking system using static variables
- Clean separation between algorithms and operations
- Norminette-compliant code (42 coding standard)

### Optimization Techniques
- Intelligent rotation direction selection (shortest path)
- Minimal stack operations
- Efficient bit manipulation in radix sort
- Early termination for sorted inputs

## Resources

### Documentation
- [Push_swap Subject (42 School)](https://cdn.intra.42.fr/pdf/pdf/960/push_swap.en.pdf)
- [Sorting Algorithms Visualization](https://www.sorting-algorithms.com/)
- [Radix Sort Explanation](https://en.wikipedia.org/wiki/Radix_sort)

### Articles & Tutorials
- "Introduction to Algorithms" by Cormen et al. (Chapter on Sorting)
- [Stack Data Structure](https://en.wikipedia.org/wiki/Stack_(abstract_data_type))
- [42 Cursus - Push_swap Guide](https://harm-smits.github.io/42docs/projects/push_swap)

### AI Usage
AI assistance (Claude by Anthropic) was used for the following tasks:

**Code Organization & Norminette Compliance:**
- Refactoring functions to meet the 25-line limit
- Splitting files to comply with the 5-functions-per-file rule
- Removing global variables and implementing proper encapsulation patterns
- Fixing spacing, formatting, and syntax errors for norminette compliance

**Documentation:**
- Creating comprehensive README.md structure
- Writing clear algorithm explanations and complexity analysis
- Generating usage examples and command-line options documentation

**Debugging Assistance:**
- Identifying edge cases in parsing functions
- Fixing overflow checking logic
- Resolving compilation errors during refactoring

**Code Review:**
- Suggesting optimization improvements for rotation direction selection
- Recommending better memory management practices
- Providing feedback on code modularity and maintainability

**Parts Written Entirely by Student:**
- Core algorithm logic (simple_sort, chunk_sort, radix_sort, adaptive_sort)
- Stack operations implementation
- Disorder calculation algorithm
- Benchmarking metrics design
- Input parsing and validation logic
- Initial project architecture and design decisions

AI was used as a coding assistant and educational tool, similar to pair programming, but all algorithmic decisions and core implementation logic were developed by the student.

## Author

**dnazeraj** - 42 Network Student, 
**pxhaferr** - 42 Network Student

---

*For questions, suggestions, or bug reports, please contact through the 42 intranet.*
