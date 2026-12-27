// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct D2GameStrc;
struct Object_140E1D750;
struct UNIT;
struct Object_140F3AE00;
struct Object_140F3AE00_1;
struct Object_140F3AE00_2;
struct Object_140F3AE00_3;
// passed by value
struct Value_140F3AE00
{
    Value_140F3AE00(const Value_140F3AE00&);
    unsigned char a00[2];
};
struct Object_140F3AE00
{
    char _unk0x00[0x40];
    long long a40[1];
};
struct Object_140F3AE00_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140F3AE00_2
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                  // 0x13
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                  // 0x20
};
struct Object_140F3AE00_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0xA];
    unsigned char n0C;                  // 0x0C
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C08760(D2GameStrc*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_DeleteItem(void*, void*, int, Value_140F3AE00);   // 0x0000000140D9FA30
// iblis: differs the object is seen here through a placeholder type of this unit
Value_140F3AE00 sub_0000000140E1D750(const unsigned char&);   // 0x0000000140E1D750
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140F3AE00
void sub_0000000140F3AE00(void* pArg1, Object_140F3AE00_1* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        if (!sub_00000001409A5180((void**)((Object_140F3AE00*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40[nLocal1], 20, 5))
        {
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x207A7978, sub_0000000140E1D750((unsigned char)nLocal1));
        }
        if (sub_00000001409A5180((void**)((Object_140F3AE00*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40[nLocal1], 20, 0))
        {
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20343367, sub_0000000140E1D750((unsigned char)nLocal1));
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x2034336A, sub_0000000140E1D750((unsigned char)nLocal1));
        }
    }
    void* pLocal20 = sub_0000000140BC9360((D2GameStrc*)pArg2->p00, pArg2->p18);
    Object_140F3AE00_2* pLocal21 = (Object_140F3AE00_2*)pArg1;
    Object_140F3AE00_3* pLocal22 = (Object_140F3AE00_3*)(&pLocal21->n20);
    if (sub_00000001409A5180((void**)pLocal20, 20, 0) || sub_00000001409A5180((void**)pLocal20, 20, 1))
    {
        pLocal21->n11 = 0;
        pLocal22->n01 = 0;
        pLocal22->n0C = 0;
        return;
    }
    void* pLocal23 = sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20343367);
    void* pLocal24 = sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x2034336A);
    if (sub_00000001409A5180((void**)pLocal20, 20, 1))
    {
        pLocal21->n11 = 0;
        pLocal22->n01 = 0;
        pLocal22->n0C = 0;
        return;
    }
    if (pLocal23)
    {
        pLocal22->n01 = 0;
        pLocal22->n0C = 0;
        if (sub_00000001409A5180((void**)pLocal20, 20, 4))
        {
            pLocal21->n14 = 3;
            pLocal21->n13 = 4;
        }
        else
        {
            pLocal21->n14 = 3;
            pLocal21->n13 = 3;
        }
        return;
    }
    if (pLocal24)
    {
        pLocal22->n01 = 0;
        pLocal22->n0C = 0;
        if (sub_00000001409A5180((void**)pLocal20, 20, 2))
        {
            pLocal21->n14 = 2;
            pLocal21->n13 = 2;
            return;
        }
        pLocal21->n14 = 1;
        pLocal21->n13 = 1;
    }
}
