# Lab 1: Three-Node Point-to-Point Network

**Aim:** Set up three nodes with duplex links, set the queue size, vary the bandwidth and count dropped packets.

## Steps for execution

### Step 1: Open a terminal in the lab folder

Run this from the main project folder. To view or edit a program, open it with `gedit`.

```bash
cd lab01
gedit lab1.tcl
gedit lab1.awk
```

### Step 2: Run the simulation

```bash
ns lab1.tcl
```

The NAM window opens. Press the **play** button to watch the animation.

### Step 3: Count the dropped packets

```bash
awk -f lab1.awk lab1.tr
```

### Step 4: View the trace file (optional)

```bash
gedit lab1.tr
```

## Sample output (last lines)

```text
cbr	897
cbr	898
cbr	899
The number of packets dropped is 768
```

## Vary the bandwidth

In `lab1.tcl`, change `2Mb` or `1Mb` in the `duplex-link` lines (or the `queue-limit` value), save, then repeat steps 2 and 3 and compare the number of dropped packets.
