// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431E03A0;
struct Object_1431E03A0_1;
struct Object_1431E03A0_2;
struct Object_1431E03A0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1431E03A0_1
{
    char _unk0x00[0x8];
    Object_1431E03A0_2* p08;                // 0x08
};
struct Object_1431E03A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
    char _unk0x34[0x9C];
    float fD0;                              // 0xD0
    float fD4;                              // 0xD4
    float fD8;                              // 0xD8
    unsigned char nDC;                      // 0xDC
};

void sub_00000001431E04A0(void*);   // 0x00000001431E04A0
bool sub_00000001431E0F80(void*, float, void*, void*, void*);   // 0x00000001431E0F80
void* sub_00000001441EE820(void*);   // 0x00000001441EE820

// 0x00000001431E03A0
unsigned char sub_00000001431E03A0(Object_1431E03A0* pArg1, void* pArg2, void* pArg3, int nArg4, float fArg5, float fArg6, unsigned char nArg7)
{
    sub_00000001431E04A0(pArg1);
    if (!pArg2)
        return 0;
    if (nArg4 < 0 || nArg4 >= ((Object_1431E03A0_1*)sub_00000001441EE820(pArg2))->p08->n08)
        return 0;
    if (!sub_00000001431E0F80(pArg1, fArg5, pArg2, pArg3, &pArg1->n08))
        return 0;
    pArg1->n00 = 1;
    pArg1->fD0 = fArg6;
    pArg1->fD4 = fArg5;
    pArg1->fD8 = 0.016666668f;
    pArg1->nDC = nArg7;
    pArg1->n30 = nArg4;
    return 1;
}
