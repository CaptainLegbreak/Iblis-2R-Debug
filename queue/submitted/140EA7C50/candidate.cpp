// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DA0860;
struct UNIT;
struct Object_140EA7C50;
struct Object_140EA7C50_1;
struct Object_140EA7C50_2;
struct Object_140EA7C50
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140EA7C50_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_140EA7C50_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140DA0860(Object_140DA0860*, int);   // 0x0000000140DA0860
void QUESTS_RemovePlayerGUID(void*, void*);   // 0x0000000140DA0B80

// 0x0000000140EA7C50
int ACT2Q3_Callback10_PlayerLeavesGame(void* pArg1, Object_140EA7C50_2* pArg2)
{
    Object_140EA7C50* pLocal1 = (Object_140EA7C50*)pArg1;
    QUESTS_RemovePlayerGUID(pLocal1, pArg2);
    Object_140EA7C50_1* pLocal2 = (Object_140EA7C50_1*)(&pLocal1->n20);
    return sub_0000000140DA0860((Object_140DA0860*)(&pLocal2->n18), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 236));
}
