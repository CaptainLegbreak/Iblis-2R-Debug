// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A5D1E0;
struct Object_145A5D1E0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int n10;                                // 0x10
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78
extern char g_0000000149D13890[];   // 0x0000000149D13890
extern int g_0000000149D138B0;   // 0x0000000149D138B0
extern void* g_0000000149D138B8;   // 0x0000000149D138B8
extern void* g_0000000149D138C8;   // 0x0000000149D138C8
extern char g_000000014B8A0790[];   // 0x000000014B8A0790
void sub_0000000143686290(void*, void*);   // 0x0000000143686290
void* sub_00000001437FE150();   // 0x00000001437FE150

// 0x0000000145A5D1E0
void* sub_0000000145A5D1E0(int nArg1)
{
    sub_0000000143686290(g_000000014B8A0790, (void*)80);
    g_0000000149D138B8 = g_000000014B8A0790;
    if (((Object_145A5D1E0*)g_0000000149ADCF78)->n10 & 0x10)
        g_0000000149D138B0 |= 0x200000;
    else
        g_0000000149D138B0 &= -2097153;
    g_0000000149D138C8 = sub_00000001437FE150();
    return g_0000000149D13890;
}
