#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

int main()
{
    int sock, n;
    struct sockaddr_in server;
    char filename[100];
    char buffer[1024];
    char status;

    // Create socket
    sock = socket(AF_INET, SOCK_STREAM, 0);

    // Server address
    server.sin_family = AF_INET;
    server.sin_port = htons(8080);
    server.sin_addr.s_addr = inet_addr("127.0.0.1");

    // Connect to server
    connect(sock, (struct sockaddr *)&server,
         sizeof(server));

    printf("Enter file name: ");
    scanf("%99s", filename);

    // Send file name
    send(sock, filename, sizeof(filename), 0);

    // Receive file status
    recv(sock, &status, 1, 0);

    if(status == '1')
    {
       printf("\nFile contents:\n");

      while((n = recv(sock, buffer, sizeof(buffer), 0)) > 0)
      {
        fwrite(buffer, 1, n, stdout);
      }
    }
    else
    {
      printf("\nFile not found on server.\n");
    }

    close(sock);

    return 0;
}
