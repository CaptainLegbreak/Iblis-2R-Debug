// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141490610;
struct Object_141490610_1;
struct Object_141490610_2;
struct Object_141490610
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x57];
    void* pA8;                          // 0xA8
    int nB0;                            // 0xB0
};
struct Object_141490610_1
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x57];
    void* pA8;                          // 0xA8
    int nB0;                            // 0xB0
};
struct Object_141490610_2
{
    void* _unk0x00[8];
};

void* Inner_1404B0A80(void*, void*);   // 0x00000001405D9CC0

// 0x0000000141490610
void* sub_0000000141490610(Object_141490610* pArg1, Object_141490610_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    *(Object_141490610_2*)(&pArg1->n10) = *(Object_141490610_2*)(&pArg2->n10);
    Inner_1404B0A80(&pArg1->n50, &pArg2->n50);
    pArg1->pA8 = pArg2->pA8;
    pArg1->nB0 = pArg2->nB0;
    return pArg1;
}
