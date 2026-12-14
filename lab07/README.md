# Lab 7: TCP File Transfer (Client-Server)

**Aim:** The client sends a file name and the server returns the file contents if present.

## Steps for execution

### Step 1: Open a terminal in the lab folder

Run this from the main project folder. To view or edit a program, open it with `gedit`.

```bash
cd lab07
gedit server.c
gedit client.c
```

### Step 2: Compile both programs

```bash
gcc server.c -o server
gcc client.c -o client
```

### Step 3: Start the server (Terminal 1)

```bash
./server
```

The server prints `Server is waiting for client...`. Keep this terminal open.

### Step 4: Start the client (Terminal 2)

Open a second terminal.

```bash
cd lab07
./client
```

Enter a file name, for example `server.c`. The file contents are displayed. The server exits after one request, so start it again for another file.

If it does not respond on a second run, port 8080 may still be busy. Wait a minute and retry.
