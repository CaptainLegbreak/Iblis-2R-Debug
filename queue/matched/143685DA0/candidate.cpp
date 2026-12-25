// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143685DA0)();
struct Object_143685DA0;
struct Object_143685DA0
{
    int n00;                                // 0x00
    char _unk0x04[0x24];
    Fn_143685DA0 p28;                       // 0x28
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78
extern unsigned char g_000000014B07BF40;   // 0x000000014B07BF40

// 0x0000000143685DA0
void sub_0000000143685DA0()
{
    if (g_000000014B07BF40)
    {
        ((Object_143685DA0*)g_0000000149ADCF78)->p28();
        g_000000014B07BF40 = 0;
    }
}
