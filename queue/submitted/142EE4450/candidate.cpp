// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE4450;
struct Object_142EE4450
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    float f14;                              // 0x14
    float f18;                              // 0x18
};

// 0x0000000142EE4450
void* sub_0000000142EE4450(Object_142EE4450* pArg1, void* pArg2, void* pArg3, unsigned char* pArg4, unsigned char* pArg5, float* pArg6, float* pArg7)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->n10 = *pArg4;
    pArg1->n11 = *pArg5;
    pArg1->f14 = *pArg6;
    pArg1->f18 = *pArg7;
    return pArg1;
}
