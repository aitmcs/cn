# Lab 8: UDP Client-Server Messaging

**Aim:** Display on the client the messages typed at the server, using datagram sockets.

## Steps for execution

### Step 1: Open a terminal in the lab folder

Run this from the main project folder. To view or edit a program, open it with `gedit`.

```bash
cd lab08
gedit udp_server.c
gedit udp_client.c
```

### Step 2: Compile both programs

```bash
gcc udp_server.c -o udp_server
gcc udp_client.c -o udp_client
```

### Step 3: Start the server (Terminal 1)

```bash
./udp_server
```

The server prints `Server is waiting for client...`. Keep this terminal open.

### Step 4: Start the client (Terminal 2)

Open a second terminal.

```bash
cd lab08
./udp_client
```

Now type messages in the **server** terminal. They appear in the client terminal. Type `exit` to stop both.
