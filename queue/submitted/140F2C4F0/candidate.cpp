// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct D2GameStrc;
struct UNIT;
struct Object_140F2C4F0;
struct Object_140F2C4F0_1;
struct Object_140F2C4F0_2;
struct Object_140F2C4F0_3;
// passed by value
struct Value_140F2C4F0
{
    Value_140F2C4F0(const Value_140F2C4F0&);
    unsigned char a00[2];
};
struct Object_140F2C4F0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F2C4F0_1
{
    char _unk0x00[0x40];
    long long a40[1];
};
struct Object_140F2C4F0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140F2C4F0_3
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140C08760(D2GameStrc*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_DeleteItem(void*, void*, int, Value_140F2C4F0);   // 0x0000000140D9FA30
// iblis: differs the object is seen here through a placeholder type of this unit
Value_140F2C4F0 sub_0000000140E1D750(const unsigned char&);   // 0x0000000140E1D750
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140F2C4F0
void sub_0000000140F2C4F0(void* pArg1, Object_140F2C4F0_2* pArg2)
{
    Object_140F2C4F0* pLocal1 = (Object_140F2C4F0*)pArg1;
    Object_140F2C4F0_3* pLocal2 = (Object_140F2C4F0_3*)(&pLocal1->n20);
    int nLocal3 = 0;
    for (; nLocal3 < 3; ++nLocal3)
    {
        if (sub_00000001409A5180((void**)(*(((Object_140F2C4F0_1*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal3)), 27, 0) || sub_00000001409A5180((void**)(*(((Object_140F2C4F0_1*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal3)), 27, 1))
        {
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20686668, sub_0000000140E1D750((unsigned char)nLocal3));
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x2073736D, sub_0000000140E1D750((unsigned char)nLocal3));
        }
    }
    if (sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20686668))
    {
        ++pLocal2->n10;
    }
}
