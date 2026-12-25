// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DA0860;
struct UNIT;
struct Object_140F1DAD0;
struct Object_140F1DAD0_1;
struct Object_140F1DAD0_2;
struct Object_140F1DAD0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F1DAD0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140F1DAD0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                  // 0x84
    char _unk0x85[0x83];
    unsigned char n108;                 // 0x108
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140DA0860(Object_140DA0860*, int);   // 0x0000000140DA0860
void QUESTS_RemovePlayerGUID(void*, void*);   // 0x0000000140DA0B80

// 0x0000000140F1DAD0
int ACT1Q6_Callback10_PlayerLeavesGame(void* pArg1, Object_140F1DAD0_1* pArg2)
{
    Object_140F1DAD0* pLocal1 = (Object_140F1DAD0*)pArg1;
    QUESTS_RemovePlayerGUID(pLocal1, pArg2);
    Object_140F1DAD0_2* pLocal2 = (Object_140F1DAD0_2*)(&pLocal1->n20);
    int nLocal3 = UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 400);
    sub_0000000140DA0860((Object_140DA0860*)(&pLocal2->n00), nLocal3);
    sub_0000000140DA0860((Object_140DA0860*)(&pLocal2->n84), nLocal3);
    return sub_0000000140DA0860((Object_140DA0860*)(&pLocal2->n108), nLocal3);
}
