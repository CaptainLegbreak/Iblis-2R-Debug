// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct D2GameStrc;
struct Object_140E1D750;
struct UNIT;
struct Object_140E130E0;
struct Object_140E130E0_1;
struct Object_140E130E0_2;
struct Object_140E130E0_3;
// passed by value
struct Value_140E130E0
{
    Value_140E130E0(const Value_140E130E0&);
    unsigned short n00;                            // 0x00
};
struct Object_140E130E0
{
    char _unk0x00[0x40];
    long long a40[1];
};
struct Object_140E130E0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140E130E0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                  // 0x13
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                           // 0x2F0
};
struct Object_140E130E0_3
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
    int n88;                            // 0x88
    char _unk0x8C[0x4C];
    int nD8;                            // 0xD8
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C08760(D2GameStrc*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_DeleteItem(void*, void*, int, Value_140E130E0);   // 0x0000000140D9FA30
// iblis: differs the object is seen here through a placeholder type of this unit
Value_140E130E0 sub_0000000140E1D750(const unsigned char&);   // 0x0000000140E1D750
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140E130E0
void ACT5Q3_Callback13_PlayerStartedGame(void* pArg1, Object_140E130E0_1* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        if (sub_00000001409A5180((void**)(*(((Object_140E130E0*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 37, 0) || sub_00000001409A5180((void**)(*(((Object_140E130E0*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 37, 1))
        {
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20656369, sub_0000000140E1D750((unsigned char)nLocal1));
        }
        if (!sub_00000001409A5180((void**)(*(((Object_140E130E0*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 37, 8) || sub_00000001409A5180((void**)(*(((Object_140E130E0*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 37, 7))
        {
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20327274, sub_0000000140E1D750((unsigned char)nLocal1));
        }
    }
    Object_140E130E0_2* pLocal14 = (Object_140E130E0_2*)pArg1;
    Object_140E130E0_3* pLocal15 = (Object_140E130E0_3*)(&pLocal14->n20);
    if (sub_0000000140C08760((D2GameStrc*)pLocal14->p08, pArg2->p18, 0x20656369))
    {
        pLocal15->nD8 = 1;
    }
    void* pLocal16 = sub_0000000140BC9360((D2GameStrc*)pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180((void**)pLocal16, pLocal14->n2F0, 0) || sub_00000001409A5180((void**)pLocal16, pLocal14->n2F0, 15))
    {
        pLocal15->n84 = 2;
        pLocal15->n88 = 1;
        return;
    }
    if (!pLocal14->n11)
    {
        return;
    }
    if (sub_00000001409A5180((void**)pLocal16, pLocal14->n2F0, 3))
    {
        pLocal14->n14 = 3;
        pLocal14->n13 = 1;
    }
    else
    {
        if (sub_00000001409A5180((void**)pLocal16, pLocal14->n2F0, 2))
        {
            pLocal14->n14 = 2;
            pLocal14->n13 = 1;
        }
    }
    if (pLocal15->nD8)
    {
        pLocal14->n14 = 3;
        pLocal14->n13 = 4;
    }
}
