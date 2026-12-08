TCP CLIENT-SERVER COMMUNICATION USING SOCKET 

Description

This project demonstrates a simple TCP Client-Server communication system using Socket Programming in C and the Winsock library. The client connects to the server and sends a message using the TCP protocol.

Features

• TCP communication
• Client-Server architecture
• Winsock API implementation
• Message transmission from client to server
• Console-based application
• Beginner-friendly project

Requirements

• Windows Operating System
• GCC (MinGW Compiler)
• Code::Blocks IDE
• Winsock Library (winsock2.h)

Files

server.c
client.c

How to Compile

Server:

gcc server.c -o server.exe -lws2_32

Client:

gcc client.c -o client.exe -lws2_32

How to Run

Run server.exe

Output:

Waiting for connection...

Run client.exe

Output:

Message Sent!

Sample Output

Server:

Waiting for connection...

Client connected!

Received: Hello from Client!

Client:

Message Sent!

How It Works

The server initializes Winsock.
The server creates a TCP socket.
The server binds the socket to port 8888.
The server listens for incoming connections.
The client creates a TCP socket.
The client connects to the server.
The client sends a message.
The server receives and displays the message.
Both applications terminate.

Functions Used

WSAStartup() - Initializes Winsock

socket() - Creates a socket

bind() - Binds socket to a port

listen() - Waits for incoming connections

accept() - Accepts a client connection

connect() - Connects to the server

send() - Sends data

recv() - Receives data

closesocket() - Closes socket

WSACleanup() - Releases Winsock resources

Limitations

• Supports only one client
• One-way communication
• No graphical user interface
• No file transfer system
• No encryption

Future Improvements

• Two-way chat system
• Multiple client support
• GUI implementation
• File transfer support
• Message encryption

Conclusion

This project successfully demonstrates TCP Client-Server communication using Socket Programming in C. The client establishes a connection with the server and sends a message through a reliable TCP connection.
