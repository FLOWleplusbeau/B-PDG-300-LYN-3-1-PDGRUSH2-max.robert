<div align="center">

# PDG Rush 02
### Epitech — Daily Exercises | Year 2

![Language](https://img.shields.io/badge/language-C-blue?style=for-the-badge)
![Year](https://img.shields.io/badge/year-2025-lightgrey?style=for-the-badge)
![Status](https://img.shields.io/badge/status-validated-brightgreen?style=for-the-badge)

</div>

A weekend rush building an object-oriented framework in pure C. The core idea: represent classes as static structs of function pointers, then use `new()` and `delete()` to allocate and initialize objects at runtime using those descriptors.

## How it works

The `Class` struct in `object.h` holds everything an OOP runtime needs: size, name, constructor, destructor, and operator pointers (`__add__`, `__sub__`, `__mul__`, `__div__`, `__eq__`, `__gt__`, `__lt__`, `__str__`). A concrete type like `Point` or `Int` defines a static instance of this struct with its fields filled in, then exports a pointer to it.

`new()` copies the class descriptor into a fresh heap allocation and calls `__ctor__` with any varargs. `delete()` calls `__dtor__` and frees. Operators are invoked through macros (`addition(a, b)`, `eq(a, b)`, etc.) that cast the object back to `Class *` and call the right slot.

```
new.c           new() / va_new() / delete()
object.h        Class struct with all operator slots
player.c        first class: Player with identifier + power
point.c         2D point with ctor, str, add, sub
vertex.c        3D point extending Point
int.c           integer wrapper with full operator set
char.c          char wrapper
float.c         float wrapper
array.c         dynamic array with iterator support
include/
  new.h         new/delete declarations
  object.h      Class typedef and operator macros
  container.h   Container base type
  iterator.h    Iterator interface
  player.h      Player class descriptor export
  point.h       ...
tests/          criterion tests for each type
```

The exercises build progressively: ex01 adds ctor/dtor, ex02 adds `__str__`, ex03 adds `__add__`/`__sub__`, ex04 adds the full comparison and arithmetic set. Each concrete type (Int, Char, Float) implements the relevant slots and leaves the rest NULL.

## Build & Run

```bash
# Run the test suite
make tests_run

# Build a specific exercise example
make func num=1
```

## A few things worth noting

`va_new()` exists alongside `new()` to support constructing objects inside other constructors — Array uses it to allocate elements from a forwarded `va_list`, since you can't re-forward a varargs pack otherwise.

The `Player` class is the simplest: its ctor just `strdup`s a fixed name and generates a random power. It exists mainly to verify the basic lifecycle (ctor prints, dtor prints, memory is freed). Everything from `Point` onward actually implements operators.

`Array` is the most complex piece — it combines `Container` and `Iterator` to give dynamically-sized storage with element access. The iterator pattern lets the array expose its contents without coupling the caller to the internal layout.

---

Built as part of my Epitech curriculum (Promo 2028).
Group project with [max.robert](https://github.com/maxrobert).
Check the rest of my projects at [github.com/FLOWleplusbeau](https://github.com/FLOWleplusbeau).
