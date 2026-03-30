# C++ Regex Examples

This project demonstrates how to use Regular Expressions (Regex) in C++ for common text processing tasks.

---

## 📌 What is Regex?

Regex (Regular Expressions) is a way to define patterns in text.

It is used to:

- Validate input (emails, codes)
- Search for patterns
- Extract data
- Replace text

Example: \d+ → matches one or more digits

---

## ⚙️ Requirements

- C++11 or later
- Compiler: g++

Compile example: g++ -std=c++11 file.cpp -o run
./run

---

## 📂 Project Structure

src/
├── 01_validation.cpp
├── 02_search.cpp
├── 03_multiple_matches.cpp
├── 04_replace.cpp
└── 05_email_validation.cpp

---

## 🧪 Examples

### 1. Validation (Course Code)

Checks if a string matches:

- 2 uppercase letters
- followed by 3 digits

Example:CS102 → Valid

---

### 2. Search (First Match)

Finds the first number inside text.

Example:"Score: 98" → 98

---

### 3. Multiple Matches

Finds all numbers in a string.

Example:"Order 123, item 456"
Output:
123
456

---

### 4. Replace

Replaces digits with `*`.

Example:Call 918-555-1234
→ Call --\*\*\*\*

---

### 5. Email Validation

Checks if email follows a valid format.

Example:student@school.edu → Valid
student@school → Invalid

---

## 🔑 Key Concepts

- `std::regex` → define pattern
- `regex_match()` → full match
- `regex_search()` → partial match
- `regex_replace()` → replace text
- `smatch` → store matches

---

## ⚖️ Strengths & Limitations

### Strengths

- Powerful for pattern matching
- Reduces code complexity
- Flexible

### Limitations

- Hard to read when complex
- Debugging can be tricky
- Not always necessary

---

## 🚀 Real World Use Cases

- Form validation (emails, passwords)
- Log parsing
- Extracting IDs or numbers
- Data filtering
- Text formatting

---

## 📚 Additional Resources

- C++ Regex Reference: https://en.cppreference.com/w/cpp/regex.html

## 📌 Key Takeaways

- Regex is a pattern matching tool
- C++ has built-in support via `<regex>`
- Use `regex_match` for full validation
- Use `regex_search` for finding patterns
- Keep patterns simple and readable

---
