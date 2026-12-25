// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B00B0;
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    float f88;                              // 0x88
    float f8C;                              // 0x8C
    float f90;                              // 0x90
    float f94;                              // 0x94
    float f98;                              // 0x98
    float f9C;                              // 0x9C
    float fA0;                              // 0xA0
    float fA4;                              // 0xA4
    unsigned char nA8;                      // 0xA8
};

extern char g_0000000145FA3220[];   // 0x0000000145FA3220
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0

// 0x00000001415B9AE0
void* sub_00000001415B9AE0(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA3220;
    pArg1->f88 = 0.0f;
    pArg1->f8C = 0.0f;
    pArg1->f90 = 0.0f;
    pArg1->f94 = 1.0f;
    pArg1->f98 = 0.0f;
    pArg1->f9C = 0.0f;
    pArg1->fA0 = 0.0f;
    pArg1->fA4 = 0.0f;
    pArg1->nA8 = 0;
    return pArg1;
}
