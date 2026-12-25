// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143829470)(void*);
struct Object_143829470;
struct Object_143829470
{
    char _unk0x00[0x68];
    Fn_143829470 p68;                       // 0x68
};

extern Object_143829470* g_000000014B0E6028;   // 0x000000014B0E6028

// 0x0000000143829470
void sub_0000000143829470(void* pArg1)
{
    if (g_000000014B0E6028)
        g_000000014B0E6028->p68(pArg1);
}
