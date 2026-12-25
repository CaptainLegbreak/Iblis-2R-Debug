// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405DE110;
struct Object_1405DE110_1;
struct Object_1405DE110_2;
struct Object_1405DE110_2
{
    Object_1405DE110_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_1405DE110_1
{
    char _unk0x00[0x50];
};
struct Object_1405DE110
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void sub_00000001405D62D0(void*, void*, unsigned char);   // 0x00000001405D62D0
void* sub_00000001405D7720(void*, void*, void*);   // 0x00000001405D7720

// 0x00000001405DE110
void* sub_00000001405DE110(Object_1405DE110_2* pArg1, Object_1405DE110* pArg2)
{
    Object_1405DE110* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001405D7720(&pLocal1->n50, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_00000001405D62D0(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
