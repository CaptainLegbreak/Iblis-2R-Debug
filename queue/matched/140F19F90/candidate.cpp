// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DA0860;
struct UNIT;
struct Object_140F19F90;
struct Object_140F19F90_1;
struct Object_140F19F90_2;
struct Object_140F19F90
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F19F90_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x83];
    unsigned char n144;                 // 0x144
};
struct Object_140F19F90_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140DA0860(Object_140DA0860*, int);   // 0x0000000140DA0860
void QUESTS_RemovePlayerGUID(void*, void*);   // 0x0000000140DA0B80

// 0x0000000140F19F90
int ACT1Q4_Callback10_PlayerLeavesGame(void* pArg1, Object_140F19F90_2* pArg2)
{
    Object_140F19F90* pLocal1 = (Object_140F19F90*)pArg1;
    QUESTS_RemovePlayerGUID(pLocal1, pArg2);
    Object_140F19F90_1* pLocal2 = (Object_140F19F90_1*)(&pLocal1->n20);
    sub_0000000140DA0860((Object_140DA0860*)(&pLocal2->nC0), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 897));
    return sub_0000000140DA0860((Object_140DA0860*)(&pLocal2->n144), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 898));
}
