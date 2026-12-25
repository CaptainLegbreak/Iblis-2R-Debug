// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DA0860;
struct UNIT;
struct Object_140F16370;
struct Object_140F16370_1;
struct Object_140F16370
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_140F16370_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140DA0860(Object_140DA0860*, int);   // 0x0000000140DA0860

// 0x0000000140F16370
int ACT1Q2_Callback10_PlayerLeavesGame(void* pArg1, Object_140F16370_1* pArg2)
{
    Object_140F16370* pLocal1 = (Object_140F16370*)pArg1;
    return sub_0000000140DA0860((Object_140DA0860*)(&pLocal1->n1E8), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp", 262));
}
