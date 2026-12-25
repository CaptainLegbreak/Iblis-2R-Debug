// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_140C0ED60;
struct UNIT;
struct Object_140C0F3A0;
struct Object_140C0F3A0_1;
struct Object_140C0F3A0
{
    void* p00;                          // 0x00
};
struct Object_140C0F3A0_1
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
};

void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
void sub_0000000140A3F710(UNIT*, unsigned int);   // 0x0000000140A3F710
void sub_0000000140A3F8B0(UNIT*, int);   // 0x0000000140A3F8B0
void ITEMS_AssignSpecialPropertiesForFormat(void*, void*, void*);   // 0x0000000140C0ED00
int ITEMS_RollItemQuality(UNIT*, Object_140C0ED60*);   // 0x0000000140C0ED60
void ITEMS_ClearAffixesAndFileIndex(void*);   // 0x0000000140C0F310

// 0x0000000140C0F3A0
void ITEMS_ResetToNormalQuality(void* pArg1, Object_140C0F3A0_1* pArg2, Object_140C0F3A0* pArg3, int nArg4)
{
    ITEMS_ClearAffixesAndFileIndex(pArg3);
    sub_0000000140A3F710((UNIT*)pArg3->p00, nArg4);
    sub_0000000140A3EC10(ITEMS_GetItemSeed((UNIT*)pArg3->p00), nArg4);
    ITEMS_RollItemQuality((UNIT*)pArg3->p00, (Object_140C0ED60*)pArg2);
    sub_0000000140A3F8B0((UNIT*)pArg3->p00, 2);
    pArg2->n40 = 2;
    ITEMS_AssignSpecialPropertiesForFormat(pArg1, pArg3->p00, pArg2);
}
