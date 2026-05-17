# DSA Project: Stack & Queue in C

A modular, multi-file C project implementing **Stack** and **Queue** data structures using both **Array** and **Linked List** approaches.

## 📁 Project Structure

```
dsa_project/
├── include/
│   ├── array_stack.h
│   ├── linked_stack.h
│   ├── array_queue.h
│   └── linked_queue.h
├── src/
│   ├── main.c
│   ├── array_stack.c
│   ├── linked_stack.c
│   ├── array_queue.c
│   └── linked_queue.c
├── bin/              # Generated after build
├── Makefile
└── README.md
```

## 🔧 Features

### Stack
| Operation | Array Stack | Linked Stack |
|-----------|-------------|--------------|
| Push      | ✅           | ✅            |
| Pop       | ✅           | ✅            |
| Peek      | ✅           | ✅            |
| Display   | ✅           | ✅            |
| Overflow check | ✅     | ❌ (dynamic)  |

### Queue (Circular Array + Linked List)
| Operation | Array Queue | Linked Queue |
|-----------|-------------|--------------|
| Enqueue   | ✅           | ✅            |
| Dequeue   | ✅           | ✅            |
| Peek      | ✅           | ✅            |
| Display   | ✅           | ✅            |
| Overflow check | ✅     | ❌ (dynamic)  |

## 🚀 Build & Run

```bash
# Compile
make

# Run
make run

# Clean
make clean
```

## 💡 Concepts Covered

- **Array-based Stack** – fixed size, O(1) push/pop using a top index
- **Linked-list Stack** – dynamic size, O(1) push/pop using head pointer
- **Circular Array Queue** – fixed size, O(1) enqueue/dequeue using front/rear indices
- **Linked-list Queue** – dynamic size, O(1) enqueue/dequeue using front/rear pointers

## 🛠️ Requirements

- GCC compiler
- Make

## 📌 Author

Built as part of a DSA learning project in C.
