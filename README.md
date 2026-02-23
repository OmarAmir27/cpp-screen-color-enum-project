# 🎨 C++ Console Screen Color Manager

A lightweight console application written in modern C++ that
demonstrates basic programming principles through a simple menu-driven
interface. Users can select a background color for their terminal—an
ideal starting point for folks learning about enums, control flow, and
clean code organization.

---

## 🛠️ Features

- Interactive menu for choosing screen colors
- Meaningful constants via `enum` rather than raw integers
- Clearly separated functions for input, logic, and display
- Handles invalid input gracefully
- Works on Windows terminals (uses `system("color ...")`)

---

## 🚀 Getting Started

### Prerequisites

- C++ compiler with support for C++11 or newer (GCC, Clang, MSVC, etc.)
- Windows command prompt or PowerShell for color commands

### Building

```bash
# Using MSVC
cl /EHsc Main.cpp

# Using GCC/Clang
c++ -std=c++11 -o screen_color Main.cpp
```

### Running

```bash
./screen_color
```

Follow the on‑screen prompts to select a color. The background will
update to reflect your choice.

---

## 📚 Concepts Demonstrated

### Enumerations
Defining screen colors with an `enum` improves readability and
maintainability:

```cpp
enum enScreenColor {
    Red    = 1,
    Green  = 2,
    Yellow = 3,
    Blue   = 4,
    Purple = 5,
    Aqua   = 6,
    White  = 7,
    Gray   = 8
};
```

### Functions and Control Flow
The application is structured into small functions. A `switch`
statement dispatches behavior based on the user’s selection.

### Clean Structure
User interaction, business logic, and system calls are separated so the
code remains easy to follow and extend.

---

## ✅ Contributing

Contributions are welcome! To propose changes:

1. Fork the repository
2. Create a feature branch (`git checkout -b feature/name`)
3. Commit your changes (`git commit -m "Add feature"`)
4. Push to your fork (`git push origin feature/name`)
5. Open a pull request

---

## 📄 License

This project is licensed under the MIT License. See the [LICENSE](LICENSE)
file for details.

*This repository is intended as an educational example.*
