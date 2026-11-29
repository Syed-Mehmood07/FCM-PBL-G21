# Learning Open-Source Contribution through Fork, Commit, Merge

**Community / Societal Project (Project-Based Learning)** | Course Code: 1BCP308 | Semester 3
**K.S. Institute of Technology, Department of Artificial Intelligence and Machine Learning**
**Group No.: 21** | **Project Guide:** Prof. Ravishankar R

## About the project

This project practises the full open-source contribution workflow: fork, clone, branch, commit, push, pull request, review and merge. Each team member solved one practice issue in the public [Fork, Commit, Merge](https://github.com/fork-commit-merge/fork-commit-merge) repository and submitted it as a pull request. This repository collects the four solutions, their sample outputs and the project documents.

## Team

| Sl. | Name | USN | GitHub |
|-----|------|-----|--------|
| 1 | Rushikesh Suryavanshi | 1KS25AI084 | [Rushikesh151](https://github.com/Rushikesh151) |
| 2 | Sourabh Patil | 1KS25AI099 | [sourabh8088-pp](https://github.com/sourabh8088-pp) |
| 3 | Syed Mehmood Ahmed | 1KS25AI107 | [Syed-Mehmood07](https://github.com/Syed-Mehmood07) |
| 4 | Vikas Kumar | 1KS25AI120 | [vikaskumarbiradar39-lgtm](https://github.com/vikaskumarbiradar39-lgtm) |

## Programs

| Member | Issue | Program | Language | Folder |
|--------|-------|---------|----------|--------|
| Sourabh Patil | [#8228](https://github.com/fork-commit-merge/fork-commit-merge/issues/8228) | Word-frequency (text file) parser | C++ | [sourabh-text-file-parser](sourabh-text-file-parser) |
| Vikas Kumar | [#8229](https://github.com/fork-commit-merge/fork-commit-merge/issues/8229) | FileHandler class | C++ | [vikas-filehandler](vikas-filehandler) |
| Rushikesh Suryavanshi | [#8311](https://github.com/fork-commit-merge/fork-commit-merge/issues/8311) | MyString class | C++ | [rushikesh-mystring](rushikesh-mystring) |
| Syed Mehmood Ahmed | [#8242](https://github.com/fork-commit-merge/fork-commit-merge/issues/8242) | Decision tree classifier (Gini impurity) | Python | [syed-decision-tree](syed-decision-tree) |

Pull request links for each program are listed in [CONTRIBUTIONS.md](CONTRIBUTIONS.md).

## How to run

Each folder has a `sample_output.txt` with the output we got.

**Word-frequency parser** (reads `input.txt` from the same folder)
```
cd sourabh-text-file-parser
g++ -o textfileparser TextFileParser.cpp
textfileparser.exe
```

**FileHandler**
```
cd vikas-filehandler
g++ -o test_filehandler test_filehandler.cpp FileHandler.cpp
test_filehandler.exe
```

**MyString**
```
cd rushikesh-mystring
g++ -o test_mystring test_mystring.cpp mystring.cpp
test_mystring.exe
```

**Decision tree** (needs Python 3 and NumPy: `pip install numpy`)
```
cd syed-decision-tree
python decision_tree.py
```

On Linux or macOS, run the compiled programs as `./textfileparser`, `./test_filehandler` and `./test_mystring`.

## Repository structure

```
FCM-PBL-G21/
├── README.md
├── CONTRIBUTIONS.md
├── sourabh-text-file-parser/
├── vikas-filehandler/
├── rushikesh-mystring/
├── syed-decision-tree/
└── docs/
```

## Documents

The `docs` folder holds the project presentations and reports.

## Links

- Practice repository: https://github.com/fork-commit-merge/fork-commit-merge
