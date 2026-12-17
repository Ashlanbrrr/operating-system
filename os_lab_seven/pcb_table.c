#include <stdio.h>

  // Define the process Control Block Structure

struct PCB {

    int pid;
    char state;
    int pc;
    int cpu_registers[4];
    int burst_time;
};

int main() {
    // Create an array of PCB structures
    struct PCB process_table[3] = {
        {101, 'X', 0x4000, {10, 20, 30, 40}, 50},
        {102, 'R', 0x5000, {0, 0, 0, 0}, 30},
        {103, 'W', 0x6000, {90, 80, 70, 60}, 80},
    };

    // Display the OS process Table
    printf("\n===== OS Kernel Process Table =====\n");
    printf("PID | State | Program Counter | Burst Time\n");
    printf("--------------------------------------------\n");

    for (int i = 0; i < 3; i++) {
        printf("%-4d | %-6c| 0x%-13X | %-10d\n",
               process_table[i].pid,
               process_table[i].state,
               process_table[i].pc,
               process_table[i].burst_time);




    }

    return 0;
}    

