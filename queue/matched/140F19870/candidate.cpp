// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_140F19870;
struct Object_140F19870_1;
struct Object_140F19870
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
};
struct Object_140F19870_1
{
    char _unk0x00[0x46];
    unsigned char n46;                  // 0x46
};

UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
int sub_0000000140F183C0(D2GameStrc*, UNIT*, void*);   // 0x0000000140F183C0

// 0x0000000140F19870
bool sub_0000000140F19870(void* pArg1, Object_140F19870* pArg2)
{
    SUNIT_IterateUnitsOfType((D2GameStrc*)pArg2->p08, 1, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F183C0);
    Object_140F19870_1* pLocal1 = (Object_140F19870_1*)(&pArg2->n20);
    pLocal1->n46 = 0;
    return true;
}
