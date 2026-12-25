// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D1410;
struct Object_1412D1410_1;
struct Object_1412D1410_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    int nB8;                                // 0xB8
    char _unk0xBC[0x4];
    unsigned char nC0;                      // 0xC0
};
struct Object_1412D1410
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    int nB8;                                // 0xB8
    char _unk0xBC[0x4];
    unsigned char nC0;                      // 0xC0
};

void* MoveFrom(void*, void*);   // 0x0000000140FA5040
void* sub_00000001412D0860(void*, void*);   // 0x00000001412D0860

// 0x00000001412D1410
void* sub_00000001412D1410(Object_1412D1410* pArg1, Object_1412D1410_1* pArg2)
{
    MoveFrom(&pArg1->n00, &pArg2->n00);
    pArg1->nB8 = pArg2->nB8;
    sub_00000001412D0860(&pArg1->nC0, &pArg2->nC0);
    return pArg1;
}
