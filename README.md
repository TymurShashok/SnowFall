<div align="center">

![Console Snowfall Banner](https://capsule-render.vercel.app/api?type=waving&color=0:0f2027,50:203a43,100:2c5364&height=200&section=header&text=Console%20Snowfall&fontSize=52&fontColor=ffffff&desc=Minimalist%20C%2B%2B%20Terminal%20Animation&descAlignY=70)

<p>
  <img src="https://img.shields.io/badge/C++-11%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white" alt="C++11+" />
  <img src="https://img.shields.io/badge/Platform-Linux%20%7C%20macOS%20%7C%20Windows-4A5568?style=for-the-badge" alt="Cross-Platform" />
  <img src="https://img.shields.io/badge/Dependencies-Zero-2EA44F?style=for-the-badge" alt="Zero Dependencies" />
  <img src="https://img.shields.io/badge/License-MIT-blue?style=for-the-badge" alt="MIT License" />
</p>

**A lightweight, zero-dependency terminal snowfall animation with diagonal wind physics written in pure C++.**

[Preview](#-preview) • [Features](#-features) • [Getting Started](#-getting-started) • [Customization](#%EF%B8%8F-customization)

</div>

---

## 📸 Preview

```text
      .            *                    .              *           .
         .            *                    .              *           .
  *         .            *         .          .              *
     *         .            *         .          .              *
          *         .            *         .          .              *
   .           *         .            *         .          .
      .           *         .            *         .          .
            .           *         .            *         .
```

> 💡 *Tip: You can replace the text block above with a real recording of your terminal (`![Demo](assets/demo.gif)`).*

---

## ✨ Features

- ❄️ **Two Snowflake Sizes** — mixes large (`*`) and small (`.`) flakes for a subtle depth effect.
- 🌬️ **Wind-Blown Motion** — shifts the grid diagonally each frame for natural drifting snow.
- ⚡ **Flicker-Free Rendering** — builds each frame in memory and resets the cursor with `\033[H` instead of clearing the screen.
- 📦 **Zero External Libraries** — compiles cleanly with only the C++ Standard Library.

---

## 🛠️ Requirements

- A C++11 (or newer) compiler: `g++`, `clang++`, or `MSVC`.
- A terminal supporting ANSI escape codes (Linux, macOS, Windows Terminal, or modern PowerShell).

---

## 🚀 Getting Started

### 1. Clone the repository

```bash
git clone [https://github.com/your-username/console-snowfall.git](https://github.com/your-username/console-snowfall.git)
cd console-snowfall
```

### 2. Compile & Run

**Linux / macOS:**

```bash
g++ -std=c++11 -O2 main.cpp -o snowfall
./snowfall
```

**Windows (MinGW):**

```bash
g++ -std=c++11 -O2 main.cpp -o snowfall.exe
snowfall.exe
```

Press **`Ctrl + C`** at any time to stop the animation.

---

## ⚙️ Customization

Tweak the look and speed of the snowfall directly in `main.cpp`:

| Parameter | Default | Description |
| :--- | :---: | :--- |
| `W`, `H` | `80`, `24` | Terminal canvas width and height (in characters) |
| `rand() % 40` | `40` | Snow density — lower values produce heavier snowfall |
| `milliseconds(100)` | `100 ms` | Frame interval (~10 FPS); lower values speed up the snow |

---

## 🧠 How It Works

<details>
<summary>Click to expand technical overview</summary>

1. **Shift:** On every tick, the 2D character grid shifts down by 1 row and right by 1 column to simulate falling snow pushed by wind.
2. **Spawn:** The top row is populated randomly with `*`, `.`, or empty spaces.
3. **Render:** The entire grid is concatenated into a single `std::string` prefixed with `\033[H` (move cursor to top-left) and flushed in one `std::cout` call to prevent terminal flickering.

</details>

---

## 📄 License

This project is open source and available under the [MIT License](LICENSE).