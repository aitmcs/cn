# Lab 6: Bellman-Ford Shortest Path

**Aim:** Find shortest paths between vertices using the Bellman-Ford algorithm.

## Steps for execution

### Step 1: Open a terminal in the lab folder

Run this from the main project folder. To view or edit a program, open it with `gedit`.

```bash
cd lab06
gedit bellman_ford.c
```

### Step 2: Compile

```bash
gcc bellman_ford.c -o bellman_ford
```

### Step 3: Run

```bash
./bellman_ford
```

No input is needed. The graph is defined inside the program.

## Sample output

```text
Vertex	Distance from Source
0	0
1	-1
2	2
3	-2
4	1
```
