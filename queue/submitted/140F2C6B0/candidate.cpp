// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct D2GameStrc;
struct UNIT;
struct Object_140F2C6B0;
struct Object_140F2C6B0_1;
struct Object_140F2C6B0_2;
// passed by value
struct Value_140F2C6B0
{
    Value_140F2C6B0(const Value_140F2C6B0&);
    unsigned short n00;                            // 0x00
};
struct Object_140F2C6B0
{
    char _unk0x00[0x40];
    long long a40[1];
};
struct Object_140F2C6B0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140F2C6B0_2
{
    char _unk0x00[0x13];
    unsigned char n13;                  // 0x13
    unsigned char n14;                  // 0x14
    char _unk0x15[0x27];
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0x2B3];
    int n2F0;                           // 0x2F0
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140C08760(D2GameStrc*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_DeleteItem(void*, void*, int, Value_140F2C6B0);   // 0x0000000140D9FA30
// iblis: differs the object is seen here through a placeholder type of this unit
Value_140F2C6B0 sub_0000000140E1D750(const unsigned char&);   // 0x0000000140E1D750
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140F2C4F0(void*, void*);   // 0x0000000140F2C4F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F2C6B0
void ACT4Q3_Callback13_PlayerStartedGame(void* pArg1, Object_140F2C6B0_1* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        if (sub_00000001409A5180((void**)((Object_140F2C6B0*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40[nLocal1], 27, 0) || sub_00000001409A5180((void**)((Object_140F2C6B0*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40[nLocal1], 27, 1))
        {
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20686668, sub_0000000140E1D750((unsigned char)nLocal1));
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x2073736D, sub_0000000140E1D750((unsigned char)nLocal1));
        }
    }
    Object_140F2C6B0_2* pLocal14 = (Object_140F2C6B0_2*)pArg1;
    void* pLocal15 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    sub_0000000140F2C4F0(pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal15, pLocal14->n2F0, 0) || sub_00000001409A5180((void**)pLocal15, pLocal14->n2F0, 15))
    {
        return;
    }
    if (!sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x2073736D))
    {
        pLocal14->n14 = 1;
        return;
    }
    if (sub_00000001409A5180((void**)pLocal15, 27, 5) == 1)
    {
        pLocal14->n3C = 1;
        pLocal14->n13 = 4;
        pLocal14->n14 = 2;
        return;
    }
    if (sub_00000001409A5180((void**)pLocal15, 27, 3) == 1)
    {
        pLocal14->n13 = 1;
        pLocal14->n14 = 3;
        return;
    }
    if (sub_00000001409A5180((void**)pLocal15, 27, 2) == 1)
    {
        pLocal14->n13 = 1;
        pLocal14->n14 = 2;
    }
}
