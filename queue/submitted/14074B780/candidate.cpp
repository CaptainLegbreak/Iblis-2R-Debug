// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    unsigned char n178;                     // 0x178
    char _unk0x179[0xC7];
    float f240;                             // 0x240
    int n244;                               // 0x244
    void* p248;                             // 0x248
    void* p250;                             // 0x250
    void* p258;                             // 0x258
    unsigned char n260;                     // 0x260
    char _unk0x261[0x7];
    void* p268;                             // 0x268
    unsigned char n270;                     // 0x270
    char _unk0x271[0x2F];
    void* p2A0;                             // 0x2A0
    unsigned char n2A8;                     // 0x2A8
};

extern char g_0000000145C89108[];   // 0x0000000145C89108
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x000000014074B780
void* sub_000000014074B780(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C89108;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    VectorConstructorIterator(&pArg1->n178, 40, 5, (void(*)(void*))(void*)InlineString16);
    pArg1->f240 = 0.33f;
    pArg1->n244 = 3;
    pArg1->p248 = nullptr;
    pArg1->p250 = nullptr;
    pArg1->p258 = nullptr;
    pArg1->n260 = 5;
    pArg1->p268 = nullptr;
    pArg1->n270 = 1;
    pArg1->p2A0 = nullptr;
    pArg1->n2A8 = 1;
    return pArg1;
}
