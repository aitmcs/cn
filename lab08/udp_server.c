#include <stdio.h>
 #include <stdlib.h>
 #include <string.h>
 #include <unistd.h>
 #include <sys/socket.h>
 #include <arpa/inet.h>
 #include <netinet/in.h>

 int main()
 {
     int sockfd;
     char buffer[1024];

     struct sockaddr_in server_addr, client_addr;
     socklen_t len = sizeof(client_addr);

     // Create UDP socket
     sockfd = socket(AF_INET, SOCK_DGRAM, 0);

     if (sockfd < 0)
     {
         perror("Socket creation failed");
         exit(1);
     }

     // Configure server address
     memset(&server_addr, 0, sizeof(server_addr));

     server_addr.sin_family = AF_INET;
     server_addr.sin_port = htons(8080);
     server_addr.sin_addr.s_addr = INADDR_ANY;

     // Bind socket
     if (bind(sockfd, (struct sockaddr *)&server_addr,
              sizeof(server_addr)) < 0)
     {
         perror("Bind failed");
         close(sockfd);
         exit(1);
     }

     printf("Server is waiting for client...\n");

     // Receive initial message from client
     int n = recvfrom(sockfd, buffer, sizeof(buffer) - 1,
                      0, (struct sockaddr *)&client_addr, &len);

     if (n < 0)
     {
         perror("Receive failed");
         close(sockfd);
         exit(1);
     }

     buffer[n] = '\0';
     printf("Client connected: %s\n", buffer);

     // Send messages to client
     while (1)
     {
         printf("Enter message: ");

         if (fgets(buffer, sizeof(buffer), stdin) == NULL)
             break;

         buffer[strcspn(buffer, "\n")] = '\0';

         if (sendto(sockfd, buffer, strlen(buffer) + 1, 0,
                    (struct sockaddr *)&client_addr, len) < 0)
         {
             perror("Send failed");
             break;
        }

        if (strcmp(buffer, "exit") == 0)
            break;
    }

    close(sockfd);

    return 0;
}
