# Lab 9: RSA Encryption and Decryption

**Aim:** Encrypt and decrypt data using a simple RSA algorithm.

## Steps for execution

### Step 1: Open a terminal in the lab folder

Run this from the main project folder. To view or edit a program, open it with `gedit`.

```bash
cd lab09
gedit rsa.c
```

### Step 2: Compile

```bash
gcc rsa.c -o rsa
```

### Step 3: Run

```bash
./rsa
```

No input is needed. The values are defined inside the program.

## Sample output

```text
Original Message: 7
Public Key: (3, 33)
Private Key: (7, 33)
Encrypted Message: 13
Decrypted Message: 7
```
