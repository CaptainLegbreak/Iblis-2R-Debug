// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143685D60)();
struct Object_143685D60;
struct Object_143685D60
{
    int n00;                                // 0x00
    char _unk0x04[0x1C];
    Fn_143685D60 p20;                       // 0x20
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78
extern unsigned char g_000000014B07BF40;   // 0x000000014B07BF40

// 0x0000000143685D60
int sub_0000000143685D60()
{
    if (g_000000014B07BF40)
        return 1;
    g_000000014B07BF40 = 1;
    return ((Object_143685D60*)g_0000000149ADCF78)->p20();
}
