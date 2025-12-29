# 🔐 Command-Line Password Manager (C++)

# Overview
A secure, command-line-based password manager built using **C++**, demonstrating strong fundamentals in **Object-Oriented Programming (OOP)**, **file handling**, **encryption**, and **STL data structures**.

# Features
- Master password authentication  
- Encrypted password storage (XOR-based encryption)  
- Hidden password input (no terminal echo)  
- Add new credentials  
- View stored credentials  
- Search credentials by website  
- Delete credentials  
- Persistent file storage  
- Fast search and delete using `unordered_map` (O(1) average time)  
- Clean and professional CLI output  

# Technologies Used
- Programming Language: **C++**
- Concepts:
  - Object-Oriented Programming (OOP)
  - File Handling
  - STL (`unordered_map`, `string`)
  - Encryption and Decryption
  - Secure Input Handling
- Compiler: **GCC (MinGW on Windows)**

# Project Structure
```
CommandLinePasswordManager/
│
├── main.cpp
├── PasswordManager.h
├── PasswordManager.cpp
├── utils.h
├── utils.cpp
└── vault.dat   (auto-generated)
```

# How It Works
1. User logs in using a master password  
2. Credentials are encrypted before storage  
3. Encrypted data is stored persistently in a file  
4. On startup, credentials are loaded into memory  
5. Passwords are decrypted only when displayed  

# How to Compile and Run

# Compile
```bash
g++ main.cpp PasswordManager.cpp utils.cpp -o manager
```

# Run
```bash
.\manager.exe
```

# Encryption Logic
- Uses XOR-based encryption  
- Same key is used for encryption and decryption  
- Lightweight and suitable for academic projects  

# Note
XOR encryption is used for learning purposes.  
For real-world applications, stronger encryption methods like AES or SHA-based hashing should be used.

# Performance Optimization
- Credentials are stored using `unordered_map`
- Website name is used as the key
- Enables O(1) average time complexity for:
  - Search
  - Delete

# Sample Menu
```
====================================
 PASSWORD MANAGER
====================================

[1] Add Credential
[2] View Credentials
[3] Search Credential
[4] Delete Credential
[5] Exit
```

# Future Enhancements
- SHA-256 hashing for master password  
- Password strength validation  
- Secure export of credentials  
- Cross-platform support (Linux/macOS)  
- GUI version using Qt  

# Academic Relevance
This project is suitable for:
- B.Tech / B.E Computer Science Mini Project  
- OOP and C++ Practical Submission  
- Resume and GitHub Portfolio  
- Technical Interviews and Viva  

# Author
**Anish Sharma**  
B.Tech Computer Science & Engineering  

# If You Like This Project
Give it a ⭐ on GitHub and feel free to f