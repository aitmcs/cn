# Lab 5: Sliding Window Protocol

**Aim:** Simulate a sliding window protocol in the data link layer.

## Steps for execution

### Step 1: Open a terminal in the lab folder

Run this from the main project folder. To view or edit a program, open it with `gedit`.

```bash
cd lab05
gedit sliding_window.c
```

### Step 2: Compile

```bash
gcc sliding_window.c -o sliding_window
```

### Step 3: Run

```bash
./sliding_window
```

Enter the number of frames (for example `5`) and the window size (for example `2`).

## Sample output (typed input is not shown)

```text
Enter the number of frames: Enter the window size: 
Sliding Window Protocol

Sending frames: 1 2 
Acknowledgement received for frames: 1 2 

Sending frames: 3 4 
Acknowledgement received for frames: 3 4 

Sending frames: 5 
Acknowledgement received for frames: 5 

All frames transmitted successfully.
```
