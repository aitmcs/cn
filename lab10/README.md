# Lab 10: Leaky Bucket Congestion Control

**Aim:** Control congestion using the leaky bucket algorithm.

## Steps for execution

### Step 1: Open a terminal in the lab folder

Run this from the main project folder. To view or edit a program, open it with `gedit`.

```bash
cd lab10
gedit leaky_bucket.c
```

### Step 2: Compile

```bash
gcc leaky_bucket.c -o leaky_bucket
```

### Step 3: Run

```bash
./leaky_bucket
```

Example input: bucket size `10`, output rate `3`, time intervals `2`, then `5` and `12` packets.

## Sample output (typed input is not shown)

```text
Enter bucket size: Enter output rate: Enter number of time intervals: 
Enter number of packets at time 1: 
Packets in bucket: 5
Packets transmitted: 3
Packets remaining: 2

Enter number of packets at time 2: Bucket overflow! Packets dropped: 4
Packets in bucket: 10
Packets transmitted: 3
Packets remaining: 7

Packets transmitted: 3
Packets remaining: 4

Packets transmitted: 3
Packets remaining: 1

Packets transmitted: 1
Packets remaining: 0
```
