// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143684CB0;
struct Object_143684CB0
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
    char _unk0xB0[0x28];
    void* pD8;                              // 0xD8
    char _unk0xE0[0x50];
    void* p130;                             // 0x130
    char _unk0x138[0x20];
    int n158;                               // 0x158
    int n15C;                               // 0x15C
    char _unk0x160[0x244];
    unsigned char n3A4;                     // 0x3A4
    char _unk0x3A5[0x2];
    unsigned char n3A7;                     // 0x3A7
    char _unk0x3A8[0x4];
    unsigned char n3AC;                     // 0x3AC
};

extern char g_0000000149ADCF30[];   // 0x0000000149ADCF30
int sub_000000014369C770(char*, unsigned long long, char const*, ...);   // 0x000000014369C770

// 0x0000000143684CB0
int sub_0000000143684CB0(Object_143684CB0* pArg1, void* pArg2, void* pArg3, void** pArg4)
{
    int nLocal1 = pArg1->n15C;
    void* pLocal2;
    if (pArg1->n3A4 && !pArg1->n3A7)
    {
        pLocal2 = pArg1->p130;
        nLocal1 = pArg1->n158;
    }
    else if (pArg1->n3AC)
        pLocal2 = pArg1->pD8;
    else
        pLocal2 = pArg1->pA8;
    if (pArg4)
        *pArg4 = pLocal2;
    return sub_000000014369C770((char*)pArg2, (unsigned long long)pArg3, (char const*)g_0000000149ADCF30, nLocal1, pLocal2);
}
