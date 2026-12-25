// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141100960;
struct Object_141100960_1;
struct Object_141100960_1
{
    char _unk0x00[0x8];
};
struct Object_141100960
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x217];
    Object_141100960_1 t220;                // 0x220
    float f228;                             // 0x228
};

void* sub_0000000141104890(void*, void*);   // 0x0000000141104890

// 0x0000000141100960
void* sub_0000000141100960(Object_141100960* pArg1, void* pArg2, void* pArg3, Object_141100960_1* pArg4, float* pArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000141104890(pLocal1, pArg3);
    pArg1->t220 = *pArg4;
    pArg1->f228 = *pArg5;
    return pArg1;
}
