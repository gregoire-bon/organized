# Organized

A command-line component organizer built in C. Manage a collection of typed components through an interactive shell.

> [!WARNING]
> **To new Epitech students:** do **not** copy this code for your own `organized` project.
> Epitech's plagiarism detection will flag it and you will get a **-42** (cheating).

## Build

```sh
make
```

| Target    | Description                    |
|-----------|--------------------------------|
| `all`     | Build the project              |
| `clean`   | Remove object files            |
| `fclean`  | Remove object files and binary |
| `re`      | Full rebuild                   |
| `debug`   | Build with debug symbols       |

## Usage

```sh
./organized
```

This launches an interactive shell. Available commands:

### `ADD <TYPE> <NAME> [TYPE NAME ...]`

Add one or more components. Multiple pairs can be passed at once.

```
> ADD SENSOR temperature
SENSOR n°0 - "temperature" added.
> ADD DEVICE relay ACTUATOR motor
DEVICE n°1 - "relay" added.
ACTUATOR n°2 - "motor" added.
```

Valid types: `ACTUATOR`, `DEVICE`, `PROCESSOR`, `SENSOR`, `WIRE`

### `DEL <ID> [ID ...]`

Delete one or more components by their ID.

```
> DEL 0
SENSOR n°0 - "temperature" deleted.
```

### `SORT <NAME|ID|TYPE> [NAME|ID|TYPE ...] [-r]`

Sort the component list by one or more keys: name (alphabetical), ID (numeric), or type (alphabetical). Multiple keys can be combined for multi-level sorting. Use `-r` to reverse the order.

```
> SORT NAME
> SORT TYPE NAME
> SORT ID -r
```

### `DISP`

Display all components in the collection.

```
> DISP
DEVICE n°1 - "relay"
ACTUATOR n°2 - "motor"
```

## Project Structure

```
├── include/
│   ├── my.h            # Function prototypes
│   └── shell.h         # Data structures (linked list, node) and shell interface
├── lib/
│   ├── my/             # Custom C standard library reimplementations
│   └── libshell.a      # Pre-built shell library provided by Epitech (not covered by the GPL, see License)
├── src/
│   ├── main.c          # Command handlers (add, del, sort, disp) and entry point
│   ├── component.c     # Sorting (bubble sort by name, ID, or type)
│   ├── component2.c    # Node insertion, deletion, and type validation
│   └── sort_multi.c    # Multi-key sorting with reverse support
└── Makefile
```

## License

All source code in this repository is licensed under the [GNU General Public License v3.0](LICENSE), **except** `lib/libshell.a`.

`lib/libshell.a` is a pre-built library provided by Epitech for this project. It is not my work, it is **not** covered by the GPL, and it is included only so the project can be built.
