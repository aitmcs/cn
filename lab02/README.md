# Lab 2: Ping Messages over a 6-Node Network

**Aim:** Send ping messages over a 6-node topology and count packets dropped due to congestion.

## Steps for execution

### Step 1: Open a terminal in the lab folder

Run this from the main project folder. To view or edit a program, open it with `gedit`.

```bash
cd lab02
gedit lab2.tcl
gedit lab2.awk
```

### Step 2: Run the simulation

```bash
ns lab2.tcl
```

The NAM window opens. Press the **play** button to watch the animation.

### Step 3: Count the dropped packets

```bash
awk -f lab2.awk lab2.tr
```

### Step 4: View the trace file (optional)

```bash
gedit lab2.tr
```

## Sample output (last lines)

```text
Total number of ping packets dropped due to congestion =6
```
