#include <stdio.h>
#include <string.h>
#include <winsock2.h>

int main()
{
    WSADATA wsa;
    SOCKET s;
    struct sockaddr_in server;
    char msg[100] = "Hello from Client!";
    WSAStartup(MAKEWORD(2,2), &wsa);
    s = socket(AF_INET, SOCK_STREAM, 0);
    server.sin_family = AF_INET;
    server.sin_port = htons(8888);
    server.sin_addr.s_addr = inet_addr("127.0.0.1");

    if(connect(s, (struct sockaddr *)&server, sizeof(server)) == SOCKET_ERROR)
{
    printf("Connection Failed. Error: %d\n", WSAGetLastError());
    return 1;
}

    send(s, msg, strlen(msg) + 1, 0);
    printf("Message Sent!\n");
    closesocket(s);
    WSACleanup();

    return 0;
}
