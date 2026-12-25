// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2ItemDropStrc;
struct D2SeedStrc;
struct UNIT;
struct D2ItemDropStrc
{
    char _unk0x00[0x40];
    int nQuality;                           // 0x40
};

int PATH_GetPrecisionX(D2DynamicPathStrc const*);   // 0x0000000140A3EBF0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
void sub_0000000140A3F710(UNIT*, unsigned int);   // 0x0000000140A3F710
void sub_0000000140A3F8B0(UNIT*, int);   // 0x0000000140A3F8B0
int ITEMS_RollItemQuality(UNIT*, D2ItemDropStrc*);   // 0x0000000140C0ED60
void sub_0000000140C0F310(void*);   // 0x0000000140C0F310
int sub_0000000140E79560(void*, void*);   // 0x0000000140E79560

// 0x0000000140C0F5E0
int sub_0000000140C0F5E0(void* pArg1, D2ItemDropStrc* pArg2, UNIT** pArg3, int* pArg4)
{
    sub_0000000140C0F310(pArg3);
    sub_0000000140A3F710(*pArg3, *pArg4);
    int nLocal1 = *pArg4;
    D2SeedStrc* pLocal2 = ITEMS_GetItemSeed(*pArg3);
    sub_0000000140A3EC10(pLocal2, nLocal1);
    ITEMS_RollItemQuality(*pArg3, pArg2);
    sub_0000000140A3F8B0(*pArg3, 6);
    pArg2->nQuality = 6;
    *pArg4 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed(*pArg3));
    return sub_0000000140E79560(*pArg3, pArg2);
}
