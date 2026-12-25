// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_1415E8760;
struct Object_1415E8760
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90

// 0x00000001415E8760
void* sub_00000001415E8760(Object_1415E8760* pArg1, int nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_1415E8760*)(&pArg1->n28))
    {
        sub_0000000140387B90((LootFilterString*)pArg1, pArg3);
    }
    return pArg1;
}
