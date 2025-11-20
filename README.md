# 🧵 Mastering Strings in C++

Welcome to your one-stop repository for leveling up your string manipulation skills in C++! Whether you're prepping for interviews, sharpening your competitive programming edge, or just want to write cleaner string code, you're in the right place.

## 📚 What's Inside?

This repo covers both **C-style strings** (`char[]`) and modern **C++ strings** (`std::string`), because let's face it—you'll encounter both in the wild.

### Core Problems Implemented

| Problem | File | Key Concepts |
|---------|------|--------------|
| **String Reversal** | `reverse.cpp` | Two-pointer technique, in-place manipulation |
| **Palindrome Check** | `palindrome.cpp` | Two-pointer validation, string comparison |
| **Anagram Detection** | `anagram.cpp` | Frequency counting, hash array technique |
| **Case Conversion** | `char.cpp` | ASCII manipulation, character processing |
| **String Basics** | `strings.cpp` | Iteration methods, substr(), size vs length |

## 🎯 Who Is This For?

- You already know C++ basics and want to **master string manipulation**
- You're grinding LeetCode/Codeforces and need solid string fundamentals
- You want to understand the **difference between C-style and modern C++ strings**
- You're looking for clean, readable implementations of common string problems

## 🚀 Quick Start

```bash
# Clone the repo
git clone https://github.com/yourusername/cpp-strings.git
cd cpp-strings

# Compile any file
g++ -std=c++17 anagram.cpp -o anagram

# Run it
./anagram
```

## 💡 Key Takeaways from Each File

### `strings.cpp` - The Fundamentals
Learn different ways to iterate through strings and understand `substr()` behavior. Notice how `length()` and `size()` are interchangeable for `std::string`.

**Pro tip:** Range-based for loops (`for(char ch : str)`) are your friend for cleaner code!

### `reverse.cpp` - Two-Pointer Magic
Classic two-pointer technique for in-place string reversal. This pattern shows up **everywhere** in string problems.

**Time Complexity:** O(n)  
**Space Complexity:** O(1)

### `palindrome.cpp` - Symmetry Check
Another two-pointer application, but this time for validation rather than modification. Notice how we only need to check half the string.

**Interview favorite:** Often asked with follow-ups like "ignore spaces and punctuation" or "case-insensitive check."

### `anagram.cpp` - Frequency Counting
Uses a hash array to count character frequencies—a fundamental technique for many string problems. 

**Watch out:** The current implementation hardcodes loop limits to 5 instead of using `str.length()`. Consider this a mini-challenge to improve!

**Pattern to remember:** Character frequency counting using `ch - 'a'` as array index (works for lowercase a-z).

### `char.cpp` - ASCII Wizardry
Demonstrates ASCII manipulation for case conversion. The key insight: `'A' + 32 = 'a'` in ASCII, or more clearly: `ch - 'a' + 'A'` converts lowercase to uppercase.

## 🧠 Common String Patterns You'll Master

1. **Two-Pointer Technique**: Palindrome, reversal, partitioning
2. **Frequency Counting**: Anagrams, character permutations
3. **Character Manipulation**: Case conversion, encoding/decoding
4. **Substring Operations**: Pattern matching, sliding window
5. **C-style vs C++ style**: `strlen()` vs `.length()`, `char[]` vs `std::string`

## ⚡ Performance Tips

- `std::string` is generally more convenient, but C-style strings can be faster for certain operations
- Use `reserve()` if you know the final string size to avoid reallocations
- Pass strings by `const reference` (`const string&`) to avoid copies
- For character checks, direct ASCII comparison is faster than library functions

## 🔧 Possible Improvements & Extensions

Want to contribute or extend this repo? Here are some ideas:

- [ ] Fix the hardcoded loop limits in `anagram.cpp`
- [ ] Add `std::string_view` examples (C++17)
- [ ] Implement KMP or Rabin-Karp for pattern matching
- [ ] Add string compression/decompression
- [ ] Implement word break problem
- [ ] Add regex examples
- [ ] Include stringstream usage for parsing

## 📖 Learning Path Suggestion

1. Start with `strings.cpp` to understand basic operations
2. Move to `reverse.cpp` and `palindrome.cpp` for two-pointer mastery
3. Tackle `anagram.cpp` for frequency counting patterns
4. Explore `char.cpp` for low-level character manipulation

## 🤝 Contributing

Found a bug? Have a better implementation? Want to add more problems? PRs are welcome! Please ensure your code:
- Compiles with C++11 or later
- Includes comments for tricky parts
- Follows the existing code style

## 📝 License

Feel free to use this code for learning, interviews, or competitions. Attribution appreciated but not required!

---

**Happy Coding!** 🎉 Remember: String manipulation is all about patterns. Once you master these core techniques, you'll recognize them everywhere.

*Made with ☕ and countless hours of debugging off-by-one errors*
