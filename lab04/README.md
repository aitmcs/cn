# Lab 4: CRC-CCITT (16-bit) Error Detection

**Aim:** Detect transmission errors using CRC.

## Steps for execution

### Step 1: Open a terminal in the lab folder

Run this from the main project folder. To view or edit a program, open it with `gedit`.

```bash
cd lab04
gedit crc.c
```

### Step 2: Compile

```bash
gcc crc.c -o crc
```

### Step 3: Run

```bash
./crc
```

Type the values when asked:

| Prompt | Value |
|---|---|
| Enter data | `1101011` |
| Enter key | `10001000000100001` |
| Enter received data | `11010111101110111001101` (no error) |

To test error detection, run again and change any one bit of the received data.

## Sample output (typed input is not shown)

```text
Enter data: Enter key: 
CRC = 1101110111001101
Transmitted Data = 11010111101110111001101

Enter received data: No error detected.
```
