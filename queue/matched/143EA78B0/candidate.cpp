// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143EA78B0)(void*);
struct Object_143EA78B0;
struct Object_143EA78B0_1;
struct Object_143EA78B0_1
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    char _unk0x60[0x8];
    void* p68;                              // 0x68
};
struct Object_143EA78B0
{
    char _unk0x00[0x10];
    Object_143EA78B0_1* p10;                // 0x10
};

extern Fn_143EA78B0 g_000000014B82C048;   // 0x000000014B82C048

// 0x0000000143EA78B0
void sub_0000000143EA78B0(Object_143EA78B0* pArg1)
{
    Object_143EA78B0* pLocal1 = pArg1;
    Object_143EA78B0_1* pLocal2 = pLocal1->p10;
    if (g_000000014B82C048)
        g_000000014B82C048(pLocal2);
    pLocal2->p58 = nullptr;
    pLocal2->p68 = nullptr;
}
