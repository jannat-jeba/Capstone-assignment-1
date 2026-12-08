#include <stdio.h>
#include <string.h>
#include <winsock2.h>

int main()
{
    WSADATA wsa;
    SOCKET server_socket, client_socket;
    struct sockaddr_in server, client;
    int c;
    char msg[256];

    WSAStartup(MAKEWORD(2, 2), &wsa);

    server_socket = socket(AF_INET, SOCK_STREAM, 0);
    server.sin_family = AF_INET;
    server.sin_addr.s_addr = INADDR_ANY;
    server.sin_port = htons(5000);

    bind(server_socket, (struct sockaddr *)&server, sizeof(server));
    listen(server_socket, 1);
    printf("Server is waiting for client...\n");
    c = sizeof(client);
    client_socket = accept(server_socket,(struct sockaddr *)&client,&c);
    printf("Client connected!\n");

    while (1)
    {
        memset(msg, 0, sizeof(msg));
        recv(client_socket, msg, sizeof(msg), 0);
        printf("\nClient: %s\n", msg);
        if (strcmp(msg, "Bye") == 0)
        {
            printf("Chat ended.\n");
            break;
        }

        printf("Server: ");
        fgets(msg, sizeof(msg), stdin);
        msg[strcspn(msg, "\n")] = '\0';
        send(client_socket, msg, strlen(msg) + 1, 0);
        if (strcmp(msg, "Bye") == 0)
        {
            printf("Chat ended.\n");
            break;
        }
    }

    closesocket(client_socket);
    closesocket(server_socket);

    WSACleanup();

    return 0;
}
