# 🎮 so_long

A small 2D game developed using the MiniLibX graphics library as part of the 42 curriculum.

---

## 📌 Description

**so_long** is a tile-based game where the player navigates a map, collects all collectibles, and reaches the exit. The project focuses on graphics handling, event management, and basic game logic in C.

---

## 🎯 Objective

* Collect all collectibles (`C`)
* Reach the exit (`E`)
* Move efficiently while tracking the number of moves

---

## 🕹️ Controls

| Key   | Action     |
| ----- | ---------- |
| W / ↑ | Move up    |
| S / ↓ | Move down  |
| A / ← | Move left  |
| D / → | Move right |
| ESC   | Exit game  |

---

## 🗺️ Map Format

Maps must be provided as `.ber` files.

### Allowed characters:

| Character | Description |
| --------- | ----------- |
| 1         | Wall        |
| 0         | Empty space |
| P         | Player      |
| C         | Collectible |
| E         | Exit        |

### Rules:

* Map must be rectangular
* Surrounded by walls
* Must contain:

  * 1 Player
  * ≥1 Exit
  * ≥1 Collectible
* Must be solvable

---

## ⚙️ Installation

```bash
git clone https://github.com/thawdar12/so_long.git
cd so_long
make
```

---

## ▶️ Usage

```bash
./so_long maps/map.ber
```

---

## 📂 Project Structure

```
so_long/
├── src/
├── includes/
├── maps/
├── textures/
├── libft/
├── Makefile
└── README.md
```

---

## 🧠 Features

* Map parsing & validation
* Player movement system
* Move counter
* Window handling (close, ESC)
* Error management

---

## ⚠️ Errors

The program will exit with an error if:

* Map is invalid
* File is not `.ber`
* Required elements are missing
* Memory allocation fails

---

## 🧪 Example Map

```
111111
1P0C01
100001
1C0E01
111111
```

---

## 👤 Author

* Thawdar12

---

## 📄 License

This project is part of the 42 curriculum and is intended for educational purposes only.
