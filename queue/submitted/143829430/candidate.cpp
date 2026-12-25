// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143829430)(void*, int);
struct Object_1438292A0;
struct Object_1438292A0
{
    char _unk0x00[0x60];
    Fn_143829430 p60;                       // 0x60
};

extern Object_1438292A0* g_000000014B0E6028;   // 0x000000014B0E6028

// 0x0000000143829430
void sub_0000000143829430(void* pArg1, int nArg2)
{
    if (g_000000014B0E6028)
        g_000000014B0E6028->p60(pArg1, nArg2);
}
