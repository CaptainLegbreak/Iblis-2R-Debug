// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct D2GameStrc;
struct Object_140E1D750;
struct Object_140EA3B30;
struct UNIT;
struct Object_140EA71C0;
struct Object_140EA71C0_1;
struct Object_140EA71C0_2;
struct Object_140EA71C0_3;
// passed by value
struct Value_140EA71C0
{
    Value_140EA71C0(const Value_140EA71C0&);
    unsigned char a00[2];
};
struct Object_140EA71C0
{
    char _unk0x00[0x40];
    long long a40[1];
};
struct Object_140EA71C0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140EA71C0_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140EA71C0_3
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x3];
    unsigned char n2B;                  // 0x2B
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140C08760(D2GameStrc*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_DeleteItem(void*, void*, int, Value_140EA71C0);   // 0x0000000140D9FA30
// iblis: differs the object is seen here through a placeholder type of this unit
Value_140EA71C0 sub_0000000140E1D750(const unsigned char&);   // 0x0000000140E1D750
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140EA3B30(Object_140EA3B30*, unsigned char);   // 0x0000000140EA3B30

// 0x0000000140EA71C0
void sub_0000000140EA71C0(void* pArg1, Object_140EA71C0_1* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        if (sub_00000001409A5180((void**)(*(((Object_140EA71C0*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 10, 0))
        {
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20317274, sub_0000000140E1D750((unsigned char)nLocal1));
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20747368, sub_0000000140E1D750((unsigned char)nLocal1));
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x20706976, sub_0000000140E1D750((unsigned char)nLocal1));
            QUESTS_DeleteItem(pArg2->p00, pArg2->p18, 0x2066736D, sub_0000000140E1D750((unsigned char)nLocal1));
        }
    }
    Object_140EA71C0_2* pLocal26 = (Object_140EA71C0_2*)pArg1;
    Object_140EA71C0_3* pLocal27 = (Object_140EA71C0_3*)(&pLocal26->n20);
    if (sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x2066736D))
    {
        ++pLocal27->n18;
    }
    if (sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20706976))
    {
        ++pLocal27->n24;
    }
    if (sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20786F62))
    {
        ++pLocal27->n20;
    }
    if (sub_0000000140C08760((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20747368))
    {
        ++pLocal27->n1C;
    }
    unsigned char nLocal28 = 0;
    if (pLocal27->n2B)
    {
        if (pLocal27->n1C > 0)
        {
            nLocal28 = 1;
        }
        else
        {
            if (pLocal27->n20 && pLocal27->n24 && pLocal27->n18)
            {
                nLocal28 = 1;
            }
        }
    }
    if (nLocal28)
    {
        sub_0000000140EA3B30((Object_140EA3B30*)pLocal26, 1);
    }
}
