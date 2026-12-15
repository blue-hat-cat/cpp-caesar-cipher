# 🔒 CAESAR CIPHER TOOL
A small terminal-based tool made to play around with caesar cipher, written in c++.

This tool, as of now, lets you encode and decode messages you type into the terminal with a given shift value.

This repo was created as a learning project to practice C++ fundamentals (input, output, functions, casting etc)

---

## ▶️ STATUS
▶️ Working on it

Right now, the most basic version of encoding/decoding is implemented.

---

## 💡 FEATURES
**Implemented Features:**
- main menu with user choice
- encode/decode with typed message and given shift value

**Currently working on:**
- splitting code into multiple files for a cleaner main
-  encode and decode from and to a file with a given shift value.

**Roadmap:**
- **Histogram** - will show a "graphic" depiction of the frequency of a letter plus the number of occurences
- **Decode with most probable key** - using the letter frequency distribution, the tool will output a
  decoded message
---

## ▶️ How to run

### Requirements
- **Java 21 (JDK)** installed (`java -version` should show 21.x)
- Any terminal (Windows Terminal / macOS Terminal / Linux shell)

### 1) Get the code
```
git clone https://github.com/blue-hat-cat/cpp-caesar-cipher.git
cd cpp-caesar-cipher
```

### 2) Compile
With your favourite C++ compiler (I use g++)

### 3) Run


---

## ✍️ DEV-LOG
Date is giving in format YYYY-MM-DD

**2026-12-04**
- made main menu with feature choice between first two features (not implemented yet)
  - learning: parse string to int
- created repo and wrote README.md
  - definitely need a git command cheat sheet

**2026-12-14 and 12-15**
- made the first two options for encoding/decoding
  - noticed they're basically the same thing with the letters moving in different directions
- will try to split it up in multiple files next, main is becoming too long

- split the main up in multiple files
  - name "simpleMethod" not really nice, will think of something else
  - finally understood (kinda) how the header-thing works
- got some simple oop working, not much different from Java up to now, but have to look into destructors
---

## 🔧 TOOLS
- C++ 
- Git/GitHub

---
