// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_140E17400;
struct Object_140E17400_1;
struct Object_140E17400_2;
struct Object_140E17400
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
};
struct Object_140E17400_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140E17400_2
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};

int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void ACT5Q6_UnitIterate_CreateLastPortal(void*, void*, void*);   // 0x0000000140E17210

// 0x0000000140E17400
void ACT5Q6_Callback02_NpcDeactivate(void* pArg1, Object_140E17400_1* pArg2)
{
    Object_140E17400* pLocal1 = (Object_140E17400*)pArg1;
    Object_140E17400_2* pLocal2 = (Object_140E17400_2*)(&pLocal1->n20);
    unsigned short nLocal3 = (unsigned short)UnitGetClassEx((UNIT*)pArg2->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q6.cpp", 154);
    if (nLocal3 == 521 && !pLocal2->nA0)
    {
        SUNIT_IterateUnitsOfType((D2GameStrc*)pLocal1->p08, 0, pArg2->p18, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q6_UnitIterate_CreateLastPortal);
        pLocal2->nA0 = 1;
    }
}
