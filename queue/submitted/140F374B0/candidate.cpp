// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct D2GameStrc;
struct Object_140E1D750;
struct UNIT;
struct Object_140F374B0;
struct Object_140F374B0_1;
struct Object_140F374B0_2;
struct Object_140F374B0_3;
// passed by value
struct Value_140F374B0
{
    Value_140F374B0(const Value_140F374B0&);
    unsigned short n00;                            // 0x00
};
struct Object_140F374B0
{
    char _unk0x00[0x40];
    long long a40[1];
};
struct Object_140F374B0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140F374B0_2
{
    char _unk0x00[0x13];
    unsigned char n13;                  // 0x13
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                  // 0x20
};
struct Object_140F374B0_3
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_DeleteItem(void*, void*, int, Value_140F374B0);   // 0x0000000140D9FA30
// iblis: differs the object is seen here through a placeholder type of this unit
Value_140F374B0 sub_0000000140E1D750(const unsigned char&);   // 0x0000000140E1D750
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140F374B0
void sub_0000000140F374B0(void* pArg1, Object_140F374B0_1* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        if (sub_00000001409A5180((void**)(*(((Object_140F374B0*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 18, 0))
        {
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20796571, sub_0000000140E1D750((unsigned char)nLocal1));
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20726871, sub_0000000140E1D750((unsigned char)nLocal1));
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20726271, sub_0000000140E1D750((unsigned char)nLocal1));
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20316671, sub_0000000140E1D750((unsigned char)nLocal1));
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20326671, sub_0000000140E1D750((unsigned char)nLocal1));
        }
    }
    void* pLocal32 = sub_0000000140BC9360((D2GameStrc*)pArg2->p00, pArg2->p18);
    Object_140F374B0_2* pLocal33 = (Object_140F374B0_2*)pArg1;
    if (sub_00000001409A5180((void**)pLocal32, 18, 0))
    {
        return;
    }
    if (sub_00000001409A5180((void**)pLocal32, 18, 7))
    {
        pLocal33->n14 = 2;
        pLocal33->n13 = 7;
        return;
    }
    if (sub_00000001409A5180((void**)pLocal32, 18, 2))
    {
        pLocal33->n14 = 2;
        pLocal33->n13 = 7;
    }
    Object_140F374B0_3* pLocal34 = (Object_140F374B0_3*)(&pLocal33->n20);
    if (pLocal34->n10 + pLocal34->n18 + pLocal34->n14 + pLocal34->n1C)
    {
        pLocal33->n14 = 2;
        pLocal33->n13 = 7;
    }
}
