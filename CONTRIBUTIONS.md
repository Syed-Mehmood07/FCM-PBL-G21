# Contributions

Each member solved one issue in the [Fork, Commit, Merge](https://github.com/fork-commit-merge/fork-commit-merge) practice repository and submitted it as a pull request.

| Member | USN | Issue | Pull request | Language |
|--------|-----|-------|--------------|----------|
| Sourabh Patil | 1KS25AI099 | [#8228](https://github.com/fork-commit-merge/fork-commit-merge/issues/8228) Word-frequency parser | [PR #8426](https://github.com/fork-commit-merge/fork-commit-merge/pull/8426) (merged) | C++ |
| Vikas Kumar | 1KS25AI120 | [#8229](https://github.com/fork-commit-merge/fork-commit-merge/issues/8229) FileHandler | [PR #8427](https://github.com/fork-commit-merge/fork-commit-merge/pull/8427) (merged) | C++ |
| Rushikesh Suryavanshi | 1KS25AI084 | [#8311](https://github.com/fork-commit-merge/fork-commit-merge/issues/8311) MyString | [PR #8424](https://github.com/fork-commit-merge/fork-commit-merge/pull/8424) (merged) | C++ |
| Syed Mehmood Ahmed | 1KS25AI107 | [#8242](https://github.com/fork-commit-merge/fork-commit-merge/issues/8242) Decision tree | [PR #8407](https://github.com/fork-commit-merge/fork-commit-merge/pull/8407) (merged) | Python |

## What each member built

### Sourabh Patil: word-frequency parser (C++)
Reads `input.txt`, lowercases each word and removes punctuation, skips common stop words, counts the rest in an `unordered_map`, and prints `word - count` sorted by count (alphabetical order breaks ties). If the file cannot be opened, it prints an error and returns 1.
Files: `TextFileParser.cpp`, `input.txt`, `sample_output.txt`.

### Vikas Kumar: FileHandler (C++)
A `FileHandler` class that wraps four file operations: `ReadFile`, `WriteFile` (replaces the contents), `AppendFile` (adds to the end) and `FileExists`. Each returns `false` or an empty string when a file cannot be opened.
Files: `FileHandler.h`, `FileHandler.cpp`, `test_filehandler.cpp`, `sample_output.txt`.

### Rushikesh Suryavanshi: MyString (C++)
A custom string class that manages its own memory (a `char*` and a length). It has a default and a `const char*` constructor, a copy constructor and a destructor (the Rule of Three), plus `length`, `c_str`, `append`, `compare` and `substring`, and the operators `=`, `+`, `==` and `<<`. Assignment checks for self-assignment, and allocation uses `new (std::nothrow)`.
Files: `mystring.h`, `mystring.cpp`, `test_mystring.cpp`, `sample_output.txt`.

### Syed Mehmood Ahmed: decision tree (Python)
A decision tree classifier written with NumPy only. It chooses each split by Gini impurity, using midpoint thresholds, and stops at `max_depth`, `min_samples_split` or `min_samples_leaf`. It has `fit` and `predict`, a text print of the tree, and an evaluation on a seeded synthetic dataset (240 training and 60 test samples). Test results: accuracy 0.900, precision 0.902, recall 0.900, confusion matrix [[28 2] [4 26]].
Files: `decision_tree.py`, `sample_output.txt`.

## Notes

- The folders hold the final solutions from the pull requests. The template `// TODO` comments were removed, and test programs and sample outputs were added so each program can be run here.
- In the repository copy of `FileHandler.cpp`, `FileExists` uses `is_open()`.
