// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct D2GameStrc;
struct Object_140DA52F0;
struct UNIT;
struct Object_140EA5770;
struct Object_140EA5770_1;
struct Object_140EA5770_2;
// passed by value
struct Value_140EA5770
{
    Value_140EA5770(const Value_140EA5770&);
    unsigned short n00;                            // 0x00
};
struct Object_140EA5770
{
    char _unk0x00[0x40];
    long long a40[1];
};
struct Object_140EA5770_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140EA5770_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                  // 0x13
    unsigned char n14;                  // 0x14
    char _unk0x15[0x23];
    unsigned char n38;                  // 0x38
};

extern unsigned char g_0000000145D74E33;   // 0x0000000145D74E33
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C08760(D2GameStrc*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_DeleteItem(void*, void*, int, Value_140EA5770);   // 0x0000000140D9FA30
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
Value_140EA5770 sub_0000000140DA52F0(unsigned char);   // 0x0000000140DA52F0
// iblis: differs the object is seen here through a placeholder type of this unit
Value_140EA5770 sub_0000000140E1D750(const unsigned char&);   // 0x0000000140E1D750
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140EA5770
void ACT2Q1_Callback13_PlayerStartedGame(void* pArg1, Object_140EA5770_1* pArg2)
{
    Object_140EA5770_2* pLocal1 = (Object_140EA5770_2*)pArg1;
    int nLocal2 = 0;
    for (; nLocal2 < 3; ++nLocal2)
    {
        if (!sub_00000001409A5180((void**)(*(((Object_140EA5770*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal2)), 9, 5))
        {
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20737361, sub_0000000140E1D750((unsigned char)nLocal2));
        }
    }
    void* pLocal9 = sub_0000000140BC9360((D2GameStrc*)pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180((void**)pLocal9, 9, 0) == 1)
    {
        if (sub_00000001409A5180((void**)pLocal9, 9, 5) == 1 && !sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20737361))
        {
            sub_00000001409A52B0(pLocal9, 9, 0);
            sub_00000001409A52B0(pLocal9, 9, 1);
            sub_00000001409A52B0(pLocal9, 9, 15);
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20737361, sub_0000000140DA52F0(g_0000000145D74E33));
            sub_00000001409A52B0(pLocal9, 9, 5);
        }
        sub_0000000140DA0740(pLocal1->p08, 9, 13);
        pLocal1->n11 = 0;
        pLocal1->n14 = 0;
        return;
    }
    if (sub_00000001409A5180((void**)pLocal9, 9, 15) == 1)
    {
        if (sub_00000001409A5180((void**)pLocal9, 9, 1) == 1)
        {
            pLocal1->n38 = 1;
        }
        pLocal1->n14 = 0;
        pLocal1->n11 = 0;
        return;
    }
    if (sub_00000001409A5180((void**)pLocal9, 9, 4) == 1)
    {
        pLocal1->n13 = 2;
        pLocal1->n14 = 3;
        return;
    }
    if (sub_00000001409A5180((void**)pLocal9, 9, 3) == 1)
    {
        pLocal1->n13 = 1;
        pLocal1->n14 = 3;
        return;
    }
    if (sub_00000001409A5180((void**)pLocal9, 9, 2) == 1)
    {
        pLocal1->n13 = 1;
        pLocal1->n14 = 2;
    }
}
