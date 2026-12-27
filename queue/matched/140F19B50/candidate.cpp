// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct D2GameStrc;
struct Object_140E1D750;
struct UNIT;
struct Object_140F19B50;
struct Object_140F19B50_1;
struct Object_140F19B50_2;
struct Object_140F19B50_3;
// passed by value
struct Value_140F19B50
{
    Value_140F19B50(const Value_140F19B50&);
    unsigned char a00[2];
};
struct Object_140F19B50
{
    char _unk0x00[0x40];
    long long a40[1];
};
struct Object_140F19B50_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140F19B50_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F19B50_3
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140C08760(D2GameStrc*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_DeleteItem(void*, void*, int, Value_140F19B50);   // 0x0000000140D9FA30
// iblis: differs the object is seen here through a placeholder type of this unit
Value_140F19B50 sub_0000000140E1D750(const unsigned char&);   // 0x0000000140E1D750
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140F19B50
void ACT1Q4_Callback14_PlayerJoinedGame(void* pArg1, Object_140F19B50_1* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        if (sub_00000001409A5180((void**)(*(((Object_140F19B50*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 4, 0))
        {
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20646B62, sub_0000000140E1D750((unsigned char)nLocal1));
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20736B62, sub_0000000140E1D750((unsigned char)nLocal1));
        }
    }
    Object_140F19B50_2* pLocal14 = (Object_140F19B50_2*)pArg1;
    Object_140F19B50_3* pLocal15 = (Object_140F19B50_3*)(&pLocal14->n20);
    void* pLocal16 = sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20646B62);
    void* pLocal17 = sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20736B62);
    if (pLocal16)
    {
        ++pLocal15->n84;
    }
    if (pLocal17)
    {
        ++pLocal15->n84;
    }
}
