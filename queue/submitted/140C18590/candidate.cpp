// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2HoverTextStrc;
struct Object_140ADBD30;
struct Object_140C9ED20;
struct Object_140E7FC10;
struct UNIT;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
void sub_00000001409142A0(UNIT*);   // 0x00000001409142A0
void sub_00000001409D2070(UNIT*, int);   // 0x00000001409D2070
int sub_00000001409D2F20(void*);   // 0x00000001409D2F20
int sub_00000001409D2F70(void*);   // 0x00000001409D2F70
void sub_00000001409E8340(UNIT*, int);   // 0x00000001409E8340
void sub_00000001409E8B60(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F3B40(void*, void*);   // 0x00000001409F3B40
// iblis: differs the object is seen here through a placeholder type of this unit
D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_00000001409F48D0(void*, int);   // 0x00000001409F48D0
void sub_00000001409F5860(void*, int);   // 0x00000001409F5860
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
void sub_0000000140B19370(void*);   // 0x0000000140B19370
void sub_0000000140B99410(Object_140C9ED20*, UNIT*);   // 0x0000000140B99410
void sub_0000000140CC53A0(void*);   // 0x0000000140CC53A0
void MONSTER_DeleteEvents(void*, void*);   // 0x0000000140E03F00
void sub_0000000140E7FC10(Object_140E7FC10*, UNIT*);   // 0x0000000140E7FC10

// 0x0000000140C18590
void MONSTERMODE_CleanupDeath(D2GameStrc* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = UNITS_GetHoverText((UNIT*)pArg2);
    if (pLocal1)
    {
        sub_0000000140B19370(pLocal1);
        sub_00000001409F3B40(pArg2, 0);
        sub_00000001409F48D0(pArg2, 1);
    }
    sub_0000000140CC53A0(pArg2);
    int nLocal2 = (short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 344);
    unsigned char nLocal3 = pArg1->gameVersion;
    void* pLocal4 = sub_00000001403A85A0(nLocal3, nLocal2);
    sub_0000000140E7FC10((Object_140E7FC10*)pArg1, (UNIT*)pArg2);
    sub_00000001409F47E0((UNIT*)pArg2, 0);
    UNITS_SetUnitFlag04((UNIT*)pArg2, 0);
    sub_00000001409F5860(pArg2, 0);
    sub_00000001409142A0((UNIT*)pArg2);
    sub_00000001409D2070((UNIT*)pArg2, sub_0000000140ADBD30((Object_140ADBD30*)pLocal4, (UNIT*)pArg2));
    if (sub_00000001409D2F70(pArg2) || sub_00000001409D2F20(pArg2))
    {
        sub_00000001409F4720((UNIT*)pArg2, 0);
    }
    int nLocal5 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 358);
    unsigned char nLocal6 = pArg1->gameVersion;
    if (sub_00000001403A8D60(nLocal6, nLocal5, 21))
    {
        sub_0000000140B99410((Object_140C9ED20*)pArg1, (UNIT*)pArg2);
    }
    void* pLocal7 = sub_00000001409F41F0((UNIT*)pArg2);
    int nLocal8 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 366);
    unsigned char nLocal9 = pArg1->gameVersion;
    if (!sub_00000001403A8D60(nLocal9, nLocal8, 19))
    {
        sub_00000001409E8340((UNIT*)pArg2, 1);
    }
    sub_00000001409E8B60((D2DynamicPathStrc*)pLocal7, nArg3);
    MONSTER_DeleteEvents(pArg1, pArg2);
}
