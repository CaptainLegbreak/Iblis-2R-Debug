// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405D75B0;
struct Object_1405D75B0_1;
struct Object_1405D75B0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1405D75B0_1
{
    void* p00;                          // 0x00
};

void sub_00000001405DA870(void*, void*);   // 0x00000001405DA870

// 0x00000001405D75B0
void* sub_00000001405D75B0(Object_1405D75B0_1* pArg1, Object_1405D75B0* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; pArg2 = (Object_1405D75B0*)(&pArg2->n28))
    {
        sub_00000001405DA870(&pArg4, pArg2);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}
