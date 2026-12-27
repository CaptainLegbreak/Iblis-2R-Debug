// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B08610C;   // 0x000000014B08610C
extern void* g_000000014B086110;   // 0x000000014B086110
void sub_0000000143B641C8(void*, void*, void*);   // 0x0000000143B641C8
void sub_0000000143B641CE(void*, int, int);   // 0x0000000143B641CE

// 0x000000014371ADB0
void sub_000000014371ADB0(unsigned char active)
{
    if (!g_000000014B08610C)
        return;
    int conversionStatus = 0;
    int junk;
    sub_0000000143B641C8(g_000000014B086110, &conversionStatus, &junk);
    if (active)
        conversionStatus |= 1;
    else
        conversionStatus &= -2;
    sub_0000000143B641CE(g_000000014B086110, conversionStatus, junk);
}
