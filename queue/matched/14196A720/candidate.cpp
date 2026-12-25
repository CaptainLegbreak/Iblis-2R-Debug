// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014ADE1FF0;   // 0x000000014ADE1FF0
extern char g_000000014ADE1FF8[];   // 0x000000014ADE1FF8
void sub_0000000141962630();   // 0x0000000141962630
float sub_0000000141962830();   // 0x0000000141962830
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x000000014196A720
void sub_000000014196A720()
{
    if (g_000000014ADE1FF0 == 0)
        return;
    sub_0000000141962630();
    sub_0000000141962830();
    g_000000014ADE1FF0 = 0;
    sub_000000014378F680(g_000000014ADE1FF8);
}
