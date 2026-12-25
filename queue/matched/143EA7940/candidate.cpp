// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EA7940;
struct Object_143EA7940_1;
struct Object_143EA7940_1
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    char _unk0x60[0x8];
    void* p68;                              // 0x68
    char _unk0x70[0x8];
};
struct Object_143EA7940
{
    char _unk0x00[0x10C];
    int n10C;                               // 0x10C
    Object_143EA7940_1* p110;               // 0x110
};

extern char g_000000014B82C050[];   // 0x000000014B82C050
void sub_0000000143EB9090(void*, void*);   // 0x0000000143EB9090
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143EA7940
void sub_0000000143EA7940(Object_143EA7940* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->n10C; ++nLocal1)
    {
        Object_143EA7940_1* pLocal2 = &pArg1->p110[nLocal1];
        if (pLocal2->p68)
        {
            sub_0000000143EB9090(g_000000014B82C050, pLocal2->p68);
            pLocal2->p58 = nullptr;
            pLocal2->p68 = nullptr;
        }
    }
}
