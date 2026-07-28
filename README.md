# C++ Enterprise String & Date Utility Suite

A high-performance, object-oriented C++ console application that demonstrates full-spectrum utilization of custom C++ utility libraries (`clsString` and `clsDate`). Built with modern C++ OOP principles, Clean Architecture, and modular separation of concerns.

---

## Key Features

- **Full Library Coverage**: Demonstrates every single method and static function in `clsString` and `clsDate`.
- **Interactive Console UI**: Clean, menu-driven command line interface with robust input validation and error handling.
- **Clean Architecture & OOP**: Implements single responsibility principles, static utility encapsulation, and object-instance workflows.
- **Modular Design**: Separates presentation layer, module logic, and utility libraries into isolated components.
- **Zero-Dependency Core**: Standard C++ library execution with cross-platform compatibility.

---

## Architecture Overview

```
├── clsString.h               # Utility library for advanced string manipulation
└── main.cpp                  # Modular console system & interactive UI modules
    ├── clsScreen             # Screen rendering & user input helpers
    ├── clsFormattingModule   # Casing, formatting, and string transformations
    ├── clsAnalysisModule     # Character counting, classification, and stats
    ├── clsTrimmingModule     # Trimming, cleaning, and punctuation handling
    ├── clsParsingModule      # Email, URL query, and sub-string parsing
    ├── clsTransformationModule# Splitting, joining, reversals, and digit logic
    └── clsMainSystem         # Application controller and navigation loop
```

---

## Functional Modules

### 1. String Formatting & Casing Suite
- Casing conversion (Upper, Lower, Invert, First Letter Upper/Lower).
- VaporWave formatting and custom text styling.
- String length and character case checks.

### 2. Text Analysis & Counting Engine
- Detailed letter counting (Capital, Small, Digits, Punctuation, Vowels, Custom Enums).
- Specific character occurrence counting with case sensitivity options.
- Word counting and non-numeric check (`isNaN`).

### 3. Trimming & Cleaning Operations
- Custom character trimming (Left, Right, Both).
- Punctuation removal and string cleaning flags.
- Whitespace stripping and edge-case handling.

### 4. Parsing & Extraction Module
- Word-by-word string printing and iteration.
- Email address parser (Username and Domain extraction).
- URL query string key-value parser.
- Positional sub-string extractions.

### 5. Splitting, Joining & Transformations
- String tokenization with custom delimiters (`Split`).
- Array and vector joining (`Join`).
- Word-level string reversal.
- Digit reversal and digit array decomposition.
- Search and replace (case-sensitive and insensitive).

---

## Getting Started

### Prerequisites
- C++11 compliant compiler or higher (`g++`, `clang++`, or MSVC).

### Compilation & Execution

#### Using GCC / G++:
```bash
g++ -std=c++11 main.cpp -o StringSuiteApp
./StringSuiteApp
```

#### Using MSVC (Developer Command Prompt):
```cmd
cl /EHsc main.cpp /Fe:StringSuiteApp.exe
StringSuiteApp.exe
```

---

## Code Quality Standards

- **Clean Code Principles**: Highly readable class and method naming conventions.
- **Separation of Concerns**: UI rendering is kept strictly separated from domain logic.
- **Robust Error Handling**: Non-blocking input validation loops for console commands.

---

## Author

**AbdUlhamid H. A. AbuSaada**  
Software Engineering Student | C++ & Systems Development

---

## License

This project is open-source and available under the MIT License.
