# Lab 3: Ethernet LAN with Multiple Traffic

**Aim:** Simulate an Ethernet LAN with multiple traffic sources and plot the congestion window.

## Steps for execution

### Step 1: Open a terminal in the lab folder

Run this from the main project folder. To view or edit a program, open it with `gedit`.

```bash
cd lab03
gedit lab3.tcl
gedit lab3.awk
```

### Step 2: Run the simulation

```bash
ns lab3.tcl
```

The NAM window opens. Press the **play** button to watch the animation.

### Step 3: Extract the congestion window values

```bash
awk -f lab3.awk file1.tr > cwnd1.tr
awk -f lab3.awk file2.tr > cwnd2.tr
```

### Step 4: Start gnuplot

```bash
gnuplot
```

### Step 5: Plot the graph

At the `gnuplot>` prompt:

```gnuplot
plot "cwnd1.tr" using 1:2 with lines title "TCP0", "cwnd2.tr" using 1:2 with lines title "TCP2"
```

Type `exit` to leave gnuplot.

### Step 6: View the trace file (optional)

```bash
gedit lab3.tr
```
