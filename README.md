# Secured

A C key-value hash table with a custom hash function and linked-list buckets. The project implements table creation and cleanup, insertion, lookup, deletion, and a dump function for inspecting stored entries.

Completed as part of the Epitech Barcelona minor.

## Build and run

From the repository root in a Linux shell, with Make and a C compiler installed:

```sh
make
cc -Iinclude src/main.c ./libhashtable.a -o hashtable_demo
./hashtable_demo
```

The bundled driver exercises insertion, lookup, deletion, and cleanup.
