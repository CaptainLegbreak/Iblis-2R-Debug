// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_142EE5570;
struct Object_142EE5570
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2017];
    void* p2028;                            // 0x2028
    unsigned char n2030;                    // 0x2030
    char _unk0x2031[0x7];
    void* p2038;                            // 0x2038
    int n2040;                              // 0x2040
    char _unk0x2044[0x4];
    unsigned char n2048;                    // 0x2048
};

extern char g_000000014B022BB0[];   // 0x000000014B022BB0
extern unsigned char g_000000014B022BE0;   // 0x000000014B022BE0
void sub_0000000141565750(void*, void*, void*, void*);   // 0x0000000141565750
void* sub_0000000142EE4B70(void*);   // 0x0000000142EE4B70
void* sub_0000000142EE4BA0(void*);   // 0x0000000142EE4BA0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000142EE5570
void* sub_0000000142EE5570(Object_142EE5570* pArg1, void* pArg2, int nArg3)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = nArg3;
    sub_0000000142EE4B70(&pArg1->n10);
    pArg1->p2028 = pArg2;
    pArg1->n2030 = 0;
    pArg1->p2038 = nullptr;
    pArg1->n2040 = 0;
    sub_0000000142EE4BA0(&pArg1->n2048);
    if (!g_000000014B022BE0)
    {
        sub_0000000141565750(g_000000014B022BB0, FOG_GetAllocator(), (void*)0x2000000, (void*)"Content Profiling");
        g_000000014B022BE0 = 1;
    }
    return pArg1;
}
