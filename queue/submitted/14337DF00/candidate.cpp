// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143321610;
struct Object_14337DF00;
struct Object_14337DF00
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x87];
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    unsigned char nB0;                      // 0xB0
};

extern char g_00000001481A7E20[];   // 0x00000001481A7E20
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001432E7790(void*);   // 0x00000001432E7790
void* SwapChain(Object_143321610*);   // 0x0000000143321610
void* sub_000000014337C6D0(void*);   // 0x000000014337C6D0

// 0x000000014337DF00
void* sub_000000014337DF00(Object_14337DF00* pArg1)
{
    sub_00000001432E7790(pArg1);
    pArg1->p00 = g_00000001481A7E20;
    SwapChain((Object_143321610*)(&pArg1->n10));
    pArg1->p98 = nullptr;
    pArg1->pA0 = nullptr;
    pArg1->nA8 = 0;
    pArg1->nAC = 0;
    VectorConstructorIterator(&pArg1->nB0, 376, 3, (void(*)(void*))sub_000000014337C6D0);
    return pArg1;
}
