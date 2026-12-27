// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct D2ItemDropStrc;
struct UNIT;
struct Object_140C0F3A0;
struct Object_140C0F3A0
{
    void* p00;                          // 0x00
};
struct D2ItemDropStrc
{
    char _unk0x00[0x40];
    int nQuality;                       // 0x40
};

void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
void sub_0000000140A3F710(UNIT*, unsigned int);   // 0x0000000140A3F710
void sub_0000000140A3F8B0(UNIT*, int);   // 0x0000000140A3F8B0
void ITEMS_AssignSpecialPropertiesForFormat(void*, void*, void*);   // 0x0000000140C0ED00
int ITEMS_RollItemQuality(UNIT*, D2ItemDropStrc*);   // 0x0000000140C0ED60
// iblis: differs the types here are placeholders, and the code is the same
void ITEMS_ClearAffixesAndFileIndex(void*);   // 0x0000000140C0F310
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C0F3A0
void ITEMS_ResetToNormalQuality(void* pArg1, D2ItemDropStrc* pArg2, Object_140C0F3A0* pArg3, int nArg4)
{
    ITEMS_ClearAffixesAndFileIndex(pArg3);
    sub_0000000140A3F710((UNIT*)pArg3->p00, nArg4);
    sub_0000000140A3EC10(ITEMS_GetItemSeed((UNIT*)pArg3->p00), nArg4);
    ITEMS_RollItemQuality((UNIT*)pArg3->p00, (D2ItemDropStrc*)pArg2);
    sub_0000000140A3F8B0((UNIT*)pArg3->p00, 2);
    pArg2->nQuality = 2;
    ITEMS_AssignSpecialPropertiesForFormat(pArg1, pArg3->p00, pArg2);
}
