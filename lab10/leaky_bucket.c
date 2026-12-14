#include <stdio.h>
 int main()
 {
     int bucket_size, output_rate;
     int input_packets, remaining = 0;
     int time, i;
     printf("Enter bucket size: ");
     scanf("%d", &bucket_size);
     printf("Enter output rate: ");
     scanf("%d", &output_rate);
     printf("Enter number of time intervals: ");
     scanf("%d", &time);
     for(i = 1; i <= time; i++)
     {
         printf("\nEnter number of packets at time %d: ", i);
         scanf("%d", &input_packets);
         if(input_packets + remaining > bucket_size)
         {
              printf("Bucket overflow! Packets dropped: %d",
                     input_packets + remaining - bucket_size);
              remaining = bucket_size;
         }
         else
         {
              remaining = remaining + input_packets;
         }
         printf("\nPackets in bucket: %d", remaining);
         if(remaining >= output_rate)
         {
              remaining = remaining - output_rate;
              printf("\nPackets transmitted: %d", output_rate);
         }
         else
         {
              printf("\nPackets transmitted: %d", remaining);
              remaining = 0;
         }
         printf("\nPackets remaining: %d\n", remaining);
     }
     while(remaining > 0)
     {
         if(remaining >= output_rate)
         {
              remaining = remaining - output_rate;
              printf("\nPackets transmitted: %d", output_rate);
         }
         else
         {
              printf("\nPackets transmitted: %d", remaining);
              remaining = 0;
         }

         printf("\nPackets remaining: %d\n", remaining);
     }
    return 0;
}
