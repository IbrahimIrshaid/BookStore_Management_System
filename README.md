# Bookstore Inventory Manager

![C](https://img.shields.io/badge/C-00599C?logo=c&logoColor=white)

This is a menu-driven inventory manager for a small bookstore, built on parallel arrays with file persistence. It was my first C project.

- On startup it loads the inventory from `books.txt`: one book per line as `name bin price`, with underscores for spaces.
- You can **add** a book (inserted in bin-number order, rejecting duplicate bins), **remove** it by bin number, **search**, and **print** the list.
- On exit it writes the updated inventory back to `books.txt`.

## Run

```bash
gcc main.c -o bookstore && ./bookstore
```

A sample [`books.txt`](books.txt) is included.

---

*Programming in C, Birzeit University.*
