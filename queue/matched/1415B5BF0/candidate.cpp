// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    char _unk0x52[0x36];
    int n88;                                // 0x88
    unsigned char n8C;                      // 0x8C
    unsigned char n8D;                      // 0x8D
    char _unk0x8E[0x2];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xC7];
    int n158;                               // 0x158
    char _unk0x15C[0x4];
    void* p160;                             // 0x160
};

extern char g_0000000145FA2378[];   // 0x0000000145FA2378
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* Base_14064A530(void*, void*, void*);   // 0x00000001415B00B0

// 0x00000001415B5BF0
void* sub_00000001415B5BF0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA2378;
    pArg1->n88 = 0;
    pArg1->n8C = 0;
    pArg1->n8D = 0;
    VectorConstructorIterator(&pArg1->n90, 40, 5, (void(*)(void*))(void*)InlineString16);
    pArg1->n158 = 0;
    pArg1->p160 = nullptr;
    pArg1->n50 = 0;
    pArg1->n51 = 0;
    return pArg1;
}
